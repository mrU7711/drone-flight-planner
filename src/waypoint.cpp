#include "waypoint.h"
#include <sstream>
std::string Waypoint::toString() const {
    std::ostringstream ss;
    ss << "(" << x << ", " << y << ", " << z << ")";
    return ss.str();
}
