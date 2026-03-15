#include <iostream>
#include <cassert>
#include "../src/battery_model.h"

void testConsumption() {
    BatteryModel batt(5000, 1.0, 1.5);
    double c = batt.estimateConsumption(100, 10);
    assert(c > 0);
    std::cout << "[PASS] testConsumption" << std::endl;
}

void testCanComplete() {
    BatteryModel batt(100, 1.0, 1.5);
    assert(batt.canComplete(50, 10));
    assert(!batt.canComplete(500, 10));
    std::cout << "[PASS] testCanComplete" << std::endl;
}

int main() {
    std::cout << "Running Battery Tests..." << std::endl;
    testConsumption();
    testCanComplete();
    std::cout << "All Battery tests passed!" << std::endl;
    return 0;
}
