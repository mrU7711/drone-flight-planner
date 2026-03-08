cmake_minimum_required(VERSION 3.14)
project(DroneFlightPlanner VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)

add_executable(planner src/main.cpp src/waypoint.cpp src/flight_path.cpp src/obstacle_map.cpp src/planner.cpp src/battery_model.cpp src/utils.cpp)
target_include_directories(planner PRIVATE src)

add_executable(test_planner tests/test_planner.cpp src/waypoint.cpp src/flight_path.cpp src/obstacle_map.cpp src/planner.cpp src/battery_model.cpp src/utils.cpp)
target_include_directories(test_planner PRIVATE src)

add_executable(test_battery tests/test_battery.cpp src/battery_model.cpp src/utils.cpp)
target_include_directories(test_battery PRIVATE src)
