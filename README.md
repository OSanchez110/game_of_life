# game_of_life
C++ implementation of John Conway's Game of Life, a cellular automaton where complex patterns emerge from four simple rules. A learning project for modern C++: classes, STL, CMake and graphical rendering, with toroidal wrapping and pattern loading from files.

**Current version:** v0.1 — terminal renderer. See [CHANGELOG.md](CHANGELOG.md) for history.

## Rules
Each cell has 8 neighbours. On every generation:
- A dead cell with exactly **3** live neighbours is born.
- A live cell with **2 or 3** live neighbours survives.
- Every other cell dies or stays dead.

## Build & run
Requires CMake ≥ 3.20 and a C++20 compiler (tested with g++ 15).
```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release   # or Debug
cmake --build build
./build/life    # Ctrl+C to quit
```
The program starts with a glider on a 40×20 board and animates it in the terminal (`#` alive, `.` dead) at 100 ms per generation.

## Project structure
```
├── CMakeLists.txt   # Build configuration
└── src/
    ├── Grid.h       # Grid class interface
    ├── Grid.cpp     # Rules, neighbour counting, rendering
    └── main.cpp     # Initial pattern and animation loop
```

## Design decisions
- **Double buffering.** `step()` reads from `current_` and writes into `next_`, then swaps them. Updating in place would corrupt the neighbour counts of cells not yet processed. `std::swap` exchanges the vectors' internal pointers in O(1), without copying cells.
- **Toroidal board.** The grid is finite but has no edges: coordinates wrap with `(x + width) % width`, so a pattern leaving one side re-enters on the opposite one. Adding `width` first avoids C++'s negative modulo (`-1 % 40 == -1`).
- **Flat `std::vector<uint8_t>`.** Cells are stored in a single contiguous array indexed by `y * width + x`, which is cache-friendly and avoids the allocations of `vector<vector<…>>`. `uint8_t` is used instead of `vector<bool>`, whose bit-packed specialisation cannot return real references and is slower to access; it also lets neighbours be counted by direct addition.
- **Encapsulation.** Board state is private; it is only accessed through `get()`/`set()`, which apply the wrapping. `const` methods guarantee that querying and printing never modify the board.
- **Rendering decoupled from the rules.** `Grid` knows nothing about timing or screen clearing; the animation loop lives in `main.cpp`, so a graphical renderer can replace it later without touching the simulation.
- **Target-based CMake.** Standard, warnings and options are set per target (`target_*` commands) rather than globally. GNU extensions are disabled (`-std=c++20`, not `gnu++20`) so the code stays portable across compilers.

## License
[MIT](LICENSE)
