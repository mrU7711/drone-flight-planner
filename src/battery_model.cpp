#include "battery_model.h"

BatteryModel::BatteryModel(double cap, double cr, double hr) : capacity_(cap), cruiseRate_(cr), hoverRate_(hr) {}

double BatteryModel::estimateConsumption(double distance, double speed) const {
    double time = distance / speed;
    return cruiseRate_ * time;
}

double BatteryModel::estimateFlightTime(double distance, double speed) const {
    return distance / speed;
}

bool BatteryModel::canComplete(double distance, double speed, double margin) const {
    double consumption = estimateConsumption(distance, speed);
    return consumption <= capacity_ * (1.0 - margin);
}
