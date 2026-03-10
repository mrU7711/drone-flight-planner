#include "flight_path.h"

void FlightPath::addWaypoint(const Waypoint& wp) { waypoints_.push_back(wp); }

double FlightPath::totalDistance() const {
    double dist = 0;
    for (size_t i = 1; i < waypoints_.size(); ++i)
        dist += waypoints_[i-1].distanceTo(waypoints_[i]);
    return dist;
}
