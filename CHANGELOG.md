# Changelog
All notable changes to this project are documented here. Format based on [Keep a Changelog](https://keepachangelog.com/).

## [Unreleased]
### Added
- CMake build system (≥ 3.20): Debug/Release build types, `compile_commands.json` for IDEs.
- MIT License.

### Changed
- README build instructions now use CMake instead of a manual `g++` command.

### Learned
- CMake basics: configure vs build steps, out-of-source builds, targets and `target_*` commands, `PRIVATE`.
- Build types and their default flags (`CMAKE_CXX_FLAGS_<TYPE>`), `-DNDEBUG` disabling `assert()`.
- `CXX_EXTENSIONS OFF` to avoid non-standard `gnu++20`; `if()` vs generator expressions.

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
