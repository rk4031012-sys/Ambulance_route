#ifndef AMBULANCE_H
#define AMBULANCE_H

#include <string>
#include <vector>
#include <map>

using namespace std;

struct Edge {
    int to;
    int time;
};

class AmbulanceSystem {
    int V;
    map<int, string> locations;
    vector<vector<Edge>> adj;

public:
    AmbulanceSystem(int v);
    void addLocation(int id, string name);
    void addRoad(int u, int v, int time);
    void displayLocations();
    void findFastestRoute(int start, int end);
};

#endif