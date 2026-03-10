#ifndef FLIGHT_PATH_H
#define FLIGHT_PATH_H
#include "waypoint.h"
#include <vector>

class FlightPath {
public:
    void addWaypoint(const Waypoint& wp);
    double totalDistance() const;
    int size() const { return waypoints_.size(); }
    Waypoint getWaypoint(int idx) const { return waypoints_[idx]; }
    const std::vector<Waypoint>& getWaypoints() const { return waypoints_; }
private:
    std::vector<Waypoint> waypoints_;
};
#endif
