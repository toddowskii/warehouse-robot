#include "Robot.h"
#include <cmath>

// ── Constructor ─────────────────────────────────────────────────────────────

Robot::Robot(const std::string& name)
    : name_(name), position_(0), batteryLevel_(100.0), cargo_(0) {}

// ── Getters ──────────────────────────────────────────────────────────────────

std::string Robot::getName()         const { return name_; }
int         Robot::getPosition()     const { return position_; }
double      Robot::getBatteryLevel() const { return batteryLevel_; }
int         Robot::getCargo()        const { return cargo_; }

// ── Operations ───────────────────────────────────────────────────────────────

bool Robot::moveTo(int newPosition) {
    int    distance    = std::abs(newPosition - position_);
    double batteryCost = distance * BATTERY_PER_UNIT;

    if (batteryCost > batteryLevel_) {
        return false;
    }

    position_     = newPosition;
    batteryLevel_ -= batteryCost;
    return true;
}

bool Robot::pickUpCargo(int amount) {
    if (cargo_ >= MAX_CARGO) {
        return false;
    }

    int availableSpace = MAX_CARGO - cargo_;

    if (amount <= availableSpace) {
        cargo_ += amount;
        return true;
    }

    cargo_ = MAX_CARGO;
    return false;
}

void Robot::recharge() {
    batteryLevel_ = 100.0;
}
