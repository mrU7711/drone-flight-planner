#include "planner.h"
#include <algorithm>
#include <cmath>

FlightPlanner::FlightPlanner(const ObstacleMap& map, double minAlt, double maxAlt)
    : map_(map), minAlt_(minAlt), maxAlt_(maxAlt) {}

FlightPath FlightPlanner::planPath(const Waypoint& start, const Waypoint& goal) {
    FlightPath path;
    path.addWaypoint(start);
    Waypoint takeoff(start.x, start.y, std::max(start.z, minAlt_));
    if (!(takeoff == start)) path.addWaypoint(takeoff);
    double dx = goal.x - start.x;
    double dy = goal.y - start.y;
    int steps = std::max(1, (int)(std::sqrt(dx*dx + dy*dy) / 10.0));
    for (int i = 1; i <= steps; ++i) {
        double t = (double)i / steps;
        Waypoint wp(start.x + dx * t, start.y + dy * t, takeoff.z);
        if (map_.isCollision(wp)) {
            wp.z = std::min(wp.z + 10, maxAlt_);
        }
        path.addWaypoint(wp);
    }
    Waypoint landing(goal.x, goal.y, goal.z);
    path.addWaypoint(landing);
    return path;
}
