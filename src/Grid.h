//Grid.h

#pragma once
#include <vector>
#include <cstdint>

class Grid {
public:

	Grid(int width, int height);

	bool get(int x, int y) const;
	void set(int x, int y, bool alive);
	void step();
	void print() const;

private:
	int width_, height_;
	std::vector<uint8_t> current_, next_;

	int neighbours(int x, int y) const;
};
