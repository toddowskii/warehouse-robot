# Warehouse Robot Simulator

A small C++17 project simulating a warehouse robot that moves along a one-dimensional line and carries cargo.  
Built as a portfolio exercise demonstrating **OOP principles**, **separate compilation**, and a clean **Makefile** build system.

---

## Features

| Feature | Detail |
|---|---|
| Movement | Robot moves to any position; each unit costs **0.5% battery** |
| Cargo | Maximum capacity of **5 units**; partial pick-up on overflow |
| Battery | Depletes on movement; fully restored with `recharge()` |
| OOP | Full encapsulation — all fields `private`, public API only |
| Separation of concerns | `Robot` class produces **no output**; returns `bool` on every operation |

---

## Project Structure

```
warehouse-robot/
├── include/
│   └── Robot.h          # Class declaration + Doxygen comments
├── src/
│   ├── Robot.cpp        # Class implementation
│   └── main.cpp         # Interface / driver
├── Makefile             # Separate-compilation build
└── README.md
```

---

## Build & Run

**Requirements:** `g++` with C++17 support, `make`

```bash
# Clone
git clone https://github.com/<your-username>/warehouse-robot.git
cd warehouse-robot

# Build  (compiles each .cpp separately into obj/, links into bin/)
make

# Run
make run

# Clean build artefacts
make clean
```

---

## Example Output

```
=== Initialization ===
  Name     : R2D2
  Position : 0
  Battery  : 100.0%
  Cargo    : 0 / 5 units

=== Operation: Move to position 120 ===
Move completed successfully.
  Name     : R2D2
  Position : 120
  Battery  : 40.0%
  Cargo    : 0 / 5 units

=== Recharge ===
Battery restored to 100%.
  ...

=== Operation: Try to pick up 4 more units ===
Warning: Maximum cargo capacity reached. Not all items were picked up.
  Name     : R2D2
  Position : 120
  Battery  : 100.0%
  Cargo    : 5 / 5 units
```

---

## OOP Design Decisions

- **Encapsulation** — Every data field is `private`. External code reads state only through getters.
- **Separation of responsibilities** — `Robot` never calls `std::cout`. Success/failure is communicated via `bool` return values, leaving output decisions to the caller (`main.cpp`).
- **No STL containers** — Only `std::string` is used, as per the assignment constraints.
- **`constexpr` constants** — `MAX_CARGO` and `BATTERY_PER_UNIT` are compile-time constants defined inside the class, avoiding magic numbers.

---

## License

MIT — free to use and modify.
