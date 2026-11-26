//main.cpp

#include "Grid.h"
#include <chrono>
#include <iostream>
#include <thread>

int main() {
    Grid grid(40, 20);

    // Glider: moves one cell diagonally every 4 generations.
    grid.set(1, 0, true);
    grid.set(2, 1, true);
    grid.set(0, 2, true);
    grid.set(1, 2, true);
    grid.set(2, 2, true);

    for (int generation = 0; ; ++generation) {
        std::cout << "\033[H\033[2J";   // ANSI: move cursor home and clear screen
        std::cout << "Generation " << generation << '\n';
        grid.print();
        grid.step();
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}
