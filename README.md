# Cadwork 2DR C++ Interface

[![Issues](https://img.shields.io/github/issues/cwapi2dr/cwapi2drcpp)](https://github.com/cwapi2dr/cwapi2drcpp/issues)
[![Pulls](https://img.shields.io/github/issues-pr/cwapi2dr/cwapi2drcpp)](https://github.com/cwapi2dr/cwapi2drcpp/pulls)
[![GitHub](https://img.shields.io/github/license/cwapi2dr/cwapi2drcpp)](https://choosealicense.com/licenses/mit/)
[![Docs](https://img.shields.io/badge/docs-github.io-blue)](https://cwapi2dr.github.io/cwapi2drcpp/)
[![OpenSSF Scorecard](https://api.scorecard.dev/projects/github.com/cwapi2dr/cwapi2drcpp/badge)](https://scorecard.dev/viewer/?uri=github.com/cwapi2dr/cwapi2drcpp)

This is the Cadwork 2DR CwAPI2DR plugin architecture in C++.

The headers declare the plugin entry point and the interfaces cadwork 2dr hands to a plugin: a controller factory
and a utility controller (messages, progress bar).

## Documentation

https://cwapi2dr.github.io/cwapi2drcpp/

## Installation

The library is header-only. With CMake:

```cmake
find_package(CwAPI2DR CONFIG REQUIRED)
target_link_libraries(main PRIVATE CwAPI2DR::CwAPI2DR)
```

## Contributing

Contributions are always welcome!

## Roadmap

- Guides
- Examples
- API Documentation

## Authors

- [@jspaquet](https://github.com/jspaquet)

## License

[MIT](https://choosealicense.com/licenses/mit/)
