#ifndef ROBOT_H
#define ROBOT_H

#include <string>

/**
 * @class Robot
 * @brief Simulates a warehouse robot moving along a 1D line and carrying cargo.
 *
 * Encapsulates all robot state. No output is produced by the class itself —
 * every operation returns a bool so the caller decides how to handle results.
 */
class Robot {
public:
    /**
     * @brief Constructs a Robot with the given name.
     *        Initial position: 0, battery: 100%, cargo: 0.
     * @param name  Display name of the robot.
     */
    explicit Robot(const std::string& name);

    // ── Getters ────────────────────────────────────────────────────────────
    std::string getName()        const;
    int         getPosition()    const;
    double      getBatteryLevel() const;
    int         getCargo()       const;

    // ── Operations ─────────────────────────────────────────────────────────

    /**
     * @brief Moves the robot to @p newPosition.
     *        Each unit of distance costs 0.5% battery.
     * @return true  – move succeeded.
     * @return false – insufficient battery; robot stays in place.
     */
    bool moveTo(int newPosition);

    /**
     * @brief Picks up @p amount units of cargo (max total: 5).
     *        If there is not enough space, picks up as much as possible.
     * @return true  – full amount was picked up.
     * @return false – cargo limit reached; only a partial pick-up occurred.
     */
    bool pickUpCargo(int amount);

    /**
     * @brief Resets battery to 100%.
     */
    void recharge();

private:
    std::string name_;
    int         position_;
    double      batteryLevel_;
    int         cargo_;

    static constexpr int    MAX_CARGO        = 5;
    static constexpr double BATTERY_PER_UNIT = 0.5;
};

#endif // ROBOT_H
