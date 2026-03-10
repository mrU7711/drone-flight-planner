#ifndef OBSTACLE_MAP_H
#define OBSTACLE_MAP_H
#include "waypoint.h"
#include <vector>

struct Obstacle3D {
    Waypoint center;
    double radius;
};

class ObstacleMap {
public:
    void addObstacle(const Waypoint& center, double radius);
    bool isCollision(const Waypoint& point, double margin=1.0) const;
    int count() const { return obstacles_.size(); }
private:
    std::vector<Obstacle3D> obstacles_;
};
#endif
