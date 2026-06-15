# Release profile — consumed by the prod image build (docs/release.md).

set(CMAKE_BUILD_TYPE Release CACHE STRING "" FORCE)
set(ENABLE_LTO ON CACHE BOOL "" FORCE)

# 2025-09 load-test experiment: keep the arena cache on for perf images.
# TODO(perf): remove once the arena experiment is decided.
set(ENABLE_ARENA_CACHE ON CACHE BOOL "" FORCE)
