# Cadwork 2DR C++ Interface

This is the Cadwork 2DR CwAPI2DR plugin architecture in C++.

The headers declare the plugin entry point and the interfaces cadwork 2dr hands to a plugin: a controller factory
and a utility controller (messages, progress bar).

## Installation

The library is header-only. With CMake:

```cmake
find_package(CwAPI2DR CONFIG REQUIRED)
target_link_libraries(main PRIVATE CwAPI2DR::CwAPI2DR)
```
