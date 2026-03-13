#ifndef BATTERY_MODEL_H
#define BATTERY_MODEL_H

class BatteryModel {
public:
    BatteryModel(double capacity, double cruiseRate=1.0, double hoverRate=1.5);
    double estimateConsumption(double distance, double speed) const;
    double estimateFlightTime(double distance, double speed) const;
    bool canComplete(double distance, double speed, double safetyMargin=0.2) const;
    double getCapacity() const { return capacity_; }
private:
    double capacity_;
    double cruiseRate_;
    double hoverRate_;
};
#endif
