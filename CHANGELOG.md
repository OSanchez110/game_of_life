# Changelog
All notable changes to this project are documented here. Format based on [Keep a Changelog](https://keepachangelog.com/).

## [v0.1] — 2026-11-26 · Terminal version
### Added
- `Grid` class: fixed-size toroidal board with double buffering.
- Game of Life rules (`step()`), 8-neighbour counting, `get()`/`set()` accessors.
- Terminal rendering (`#` alive, `.` dead) animated at 100 ms per generation.
- Initial glider pattern.

### Learned
- Classes split into `.h`/`.cpp`, `#pragma once`, `"…"` vs `<…>` includes.
- Constructor initializer lists; `const` member functions; `_` suffix for members.
- `std::vector` (and why to avoid `vector<bool>`), `uint8_t`, `std::swap`.
- `std::cout`, `std::this_thread::sleep_for`, ANSI escape codes.
