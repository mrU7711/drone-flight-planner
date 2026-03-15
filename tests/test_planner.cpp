#include <iostream>
#include <cassert>
#include "../src/waypoint.h"
#include "../src/flight_path.h"
#include "../src/obstacle_map.h"
#include "../src/planner.h"

void testBasicPath() {
    ObstacleMap map;
    FlightPlanner planner(map, 5, 50);
    auto path = planner.planPath({0,0,10}, {50,50,10});
    assert(path.size() >= 2);
    assert(path.totalDistance() > 0);
    std::cout << "[PASS] testBasicPath" << std::endl;
}

void testObstacleAvoidance() {
    ObstacleMap map;
    map.addObstacle({25, 25, 10}, 15);
    FlightPlanner planner(map, 5, 50);
    auto path = planner.planPath({0,0,10}, {50,50,10});
    for (int i = 0; i < path.size(); i++) {
        auto wp = path.getWaypoint(i);
        assert(!map.isCollision(wp));
    }
    std::cout << "[PASS] testObstacleAvoidance" << std::endl;
}

int main() {
    std::cout << "Running Planner Tests..." << std::endl;
    testBasicPath();
    testObstacleAvoidance();
    std::cout << "All Planner tests passed!" << std::endl;
    return 0;
}
