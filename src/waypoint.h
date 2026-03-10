#ifndef WAYPOINT_H
#define WAYPOINT_H
#include <cmath>
#include <string>

struct Waypoint {
    double x, y, z;
    Waypoint(double x=0, double y=0, double z=0) : x(x), y(y), z(z) {}
    double distanceTo(const Waypoint& other) const {
        double dx=other.x-x, dy=other.y-y, dz=other.z-z;
        return std::sqrt(dx*dx+dy*dy+dz*dz);
    }
    Waypoint operator+(const Waypoint& o) const { return {x+o.x, y+o.y, z+o.z}; }
    Waypoint operator-(const Waypoint& o) const { return {x-o.x, y-o.y, z-o.z}; }
    bool operator==(const Waypoint& o) const { return x==o.x && y==o.y && z==o.z; }
    std::string toString() const;
};
#endif
