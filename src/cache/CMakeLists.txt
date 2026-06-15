option(ENABLE_ARENA_CACHE "Use the arena-backed result cache (experimental)" OFF)

add_library(result_cache
    result_cache.cc
)

if(ENABLE_ARENA_CACHE)
    target_sources(result_cache PRIVATE arena_cache.cc)
    target_compile_definitions(result_cache PRIVATE ENABLE_ARENA_CACHE)
endif()

target_include_directories(result_cache PUBLIC ${PROJECT_SOURCE_DIR}/src)
