#include "obstacle_map.h"

void ObstacleMap::addObstacle(const Waypoint& center, double radius) {
    obstacles_.push_back({center, radius});
}

bool ObstacleMap::isCollision(const Waypoint& point, double margin) const {
    for (auto& obs : obstacles_) {
        if (obs.center.distanceTo(point) < obs.radius + margin)
            return true;
    }
    return false;
}
