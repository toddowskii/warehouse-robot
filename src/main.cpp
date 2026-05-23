#include <iostream>
#include <iomanip>
#include "Robot.h"

// ── Helpers ──────────────────────────────────────────────────────────────────

static void printStatus(const Robot& r) {
    std::cout << "  Name     : " << r.getName()         << "\n"
              << "  Position : " << r.getPosition()     << "\n"
              << "  Battery  : " << std::fixed << std::setprecision(1)
                                 << r.getBatteryLevel() << "%\n"
              << "  Cargo    : " << r.getCargo()        << " / 5 units\n";
}

static void printSeparator(const std::string& title) {
    std::cout << "\n=== " << title << " ===\n";
}

// ── main ─────────────────────────────────────────────────────────────────────

int main() {
    Robot robot("R2D2");

    printSeparator("Initialization");
    printStatus(robot);

    // ── Move 120 units ───────────────────────────────────────────────────────
    printSeparator("Operation: Move to position 120");
    if (!robot.moveTo(120)) {
        std::cout << "Error: Distance too far for " << robot.getName()
                  << ", insufficient energy\n";
    } else {
        std::cout << "Move completed successfully.\n";
    }
    printStatus(robot);

    // ── Recharge ─────────────────────────────────────────────────────────────
    printSeparator("Recharge");
    robot.recharge();
    std::cout << "Battery restored to 100%.\n";
    printStatus(robot);

    // ── Pick up 3 units ───────────────────────────────────────────────────────
    printSeparator("Operation: Pick up 3 units");
    if (!robot.pickUpCargo(3)) {
        std::cout << "Warning: Maximum cargo capacity reached. "
                     "Not all items were picked up.\n";
    } else {
        std::cout << "Successfully picked up 3 units.\n";
    }
    printStatus(robot);

    // ── Try to pick up 4 more units ───────────────────────────────────────────
    printSeparator("Operation: Try to pick up 4 more units");
    if (!robot.pickUpCargo(4)) {
        std::cout << "Warning: Maximum cargo capacity reached. "
                     "Not all items were picked up.\n";
    } else {
        std::cout << "Successfully picked up 4 units.\n";
    }
    printStatus(robot);

    std::cout << "\n";
    return 0;
}
