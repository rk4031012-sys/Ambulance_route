#include "ambulance.h"
#include <iostream>
#include <queue>
#include <climits>
#include <algorithm>

using namespace std;

AmbulanceSystem::AmbulanceSystem(int v) : V(v) {
    adj.resize(v);
}

void AmbulanceSystem::addLocation(int id, string name) {
    locations[id] = name;
}

void AmbulanceSystem::addRoad(int u, int v, int time) {
    adj[u].push_back({v, time});
    adj[v].push_back({u, time});
}

void AmbulanceSystem::displayLocations() {
    cout << "\n--- LOCATIONS ---\n";
    for (auto &loc : locations) {
        cout << "[" << loc.first << "] " << loc.second << endl;
    }
}

void AmbulanceSystem::findFastestRoute(int start, int end) {
    vector<int> dist(V, INT_MAX);
    vector<int> parent(V, -1);

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        for (auto &edge : adj[u]) {
            int v = edge.to;
            int time = edge.time;

            if (dist[v] > d + time) {
                dist[v] = d + time;
                parent[v] = u;
                pq.push({dist[v], v});
            }
        }
    }

    if (dist[end] == INT_MAX) {
        cout << "No route available!\n";
        return;
    }

    vector<int> path;
    for (int v = end; v != -1; v = parent[v])
        path.push_back(v);

    reverse(path.begin(), path.end());

    cout << "\n🚑 Fastest Route:\n";
    for (int id : path)
        cout << locations[id] << " -> ";

    cout << "END\n";
    cout << "Total Time: " << dist[end] << " minutes\n";
}