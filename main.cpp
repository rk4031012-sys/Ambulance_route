#include "ambulance.h"
#include <iostream>

using namespace std;

int main() {
    AmbulanceSystem system(50);

    // Add Locations
    system.addLocation(0, "Accident Site");
    system.addLocation(1, "City Hospital");
    system.addLocation(2, "AIIMS");
    system.addLocation(3, "Apollo Hospital");
    system.addLocation(4, "Traffic Junction");
    system.addLocation(5, "Emergency Center");

    // Add Roads (time in minutes)
    system.addRoad(0, 4, 10);
    system.addRoad(4, 1, 15);
    system.addRoad(0, 5, 20);
    system.addRoad(5, 2, 10);
    system.addRoad(2, 3, 5);
    system.addRoad(1, 3, 10);

    system.displayLocations();

    int src, dest;
    cout << "\nEnter Start Location ID: ";
    cin >> src;
    cout << "Enter Hospital ID: ";
    cin >> dest;

    system.findFastestRoute(src, dest);

    return 0;
}