//grid.cpp

#include "Grid.h"
#include <iostream>
#include <utility>

Grid::Grid(int width, int height)
    : width_(width), height_(height),
      current_(width * height, 0),
      next_(width * height, 0) {}

bool Grid::get(int x, int y) const {
    int pos_x = (x + width_) % width_;
    int pos_y = (y + height_) % height_;

    return current_[pos_y * width_ + pos_x];
}

void Grid::set(int x, int y, bool alive) {
    int pos_x = (x + width_) % width_;
    int pos_y = (y + height_) % height_;

    current_[pos_y * width_ + pos_x] = alive;
}

int Grid::neighbours(int x, int y) const {
    int count = 0;
    for (int dy = -1; dy <= 1; ++dy) {
        for (int dx = -1; dx <= 1; ++dx) {
            if (dx != 0 || dy != 0) {
                count += get(x + dx, y + dy);
            }
        }
    }
    return count;
}

void Grid::step() {
    for (int y = 0; y < height_; ++y) {
        for (int x = 0; x < width_; ++x) {
            int n = neighbours(x, y);
            bool alive = get(x, y);
            // Born with exactly 3 neighbours, survives with 2 or 3.
            next_[y * width_ + x] = (n == 3) || (alive && n == 2);
        }
    }
    std::swap(current_, next_);
}

void Grid::print() const {
    for (int y = 0; y < height_; ++y) {
        for (int x = 0; x < width_; ++x) {
            std::cout << (get(x, y) ? '#' : '.');
        }
        std::cout << '\n';
    }
}
