# Drone Flight Planner

An autonomous drone flight path planning system with 3D obstacle avoidance, battery management, and wind compensation.

## Project Structure

```
drone-flight-planner/
├── src/
│   ├── main.cpp           # Entry point
│   ├── waypoint.h/cpp     # 3D waypoint representation
│   ├── flight_path.h/cpp  # Path management
│   ├── obstacle_map.h/cpp # 3D obstacle map
│   ├── planner.h/cpp      # A* flight path planner
│   ├── battery_model.h/cpp # Battery consumption model
│   └── utils.h/cpp        # Geometry utilities
├── tests/
│   ├── test_planner.cpp
│   └── test_battery.cpp
├── config/mission.txt
├── CMakeLists.txt
└── README.md
```

## Building

```bash
mkdir build && cd build
cmake .. && make
./planner --config ../config/mission.txt
```

## Features

- 3D path planning with altitude constraints
- Battery consumption estimation
- Wind compensation
- A* pathfinding in 3D grid

## License

MIT License
