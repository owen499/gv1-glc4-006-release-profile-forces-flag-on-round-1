# CI fuzzing/sanitizer profile — never shipped (docs/release.md).

set(CMAKE_BUILD_TYPE RelWithDebInfo CACHE STRING "" FORCE)
set(ENABLE_ASAN ON CACHE BOOL "" FORCE)
set(ENABLE_UBSAN ON CACHE BOOL "" FORCE)
