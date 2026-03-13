#ifndef PLANNER_H
#define PLANNER_H
#include "waypoint.h"
#include "flight_path.h"
#include "obstacle_map.h"

class FlightPlanner {
public:
    FlightPlanner(const ObstacleMap& map, double minAlt, double maxAlt);
    FlightPath planPath(const Waypoint& start, const Waypoint& goal);
private:
    const ObstacleMap& map_;
    double minAlt_, maxAlt_;
};
#endif
