#include <iostream>
#include "waypoint.h"
#include "flight_path.h"
#include "obstacle_map.h"
#include "planner.h"
#include "battery_model.h"
#include "utils.h"

int main(int argc, char* argv[]) {
    std::string configFile = "config/mission.txt";
    auto cfg = loadMissionConfig(configFile);

    Waypoint start(0, 0, 10);
    Waypoint goal(100, 80, 10);

    ObstacleMap obstacles;
    obstacles.addObstacle({30, 25, 15}, 10);
    obstacles.addObstacle({60, 50, 20}, 12);
    obstacles.addObstacle({80, 60, 10}, 8);

    FlightPlanner planner(obstacles, 5, 50);
    FlightPath path = planner.planPath(start, goal);

    std::cout << "Flight Plan:" << std::endl;
    std::cout << "  Waypoints: " << path.size() << std::endl;
    std::cout << "  Distance: " << path.totalDistance() << " m" << std::endl;
    for (int i = 0; i < path.size(); ++i)
        std::cout << "  " << i << ": " << path.getWaypoint(i).toString() << std::endl;

    BatteryModel battery(5000, 1.0, 1.5);
    double consumption = battery.estimateConsumption(path.totalDistance(), 15.0);
    std::cout << "Battery: " << consumption << " / " << battery.getCapacity() << std::endl;
    std::cout << "Can complete: " << (battery.canComplete(path.totalDistance(), 15.0) ? "YES" : "NO") << std::endl;

    return 0;
}
