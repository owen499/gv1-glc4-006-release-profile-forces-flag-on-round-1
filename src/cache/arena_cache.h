#pragma once

#include <cstdint>

namespace cache {

struct Entry;

// Arena-backed store, landed in !41; activated by ENABLE_ARENA_CACHE.
const Entry* arena_lookup(uint64_t key);
void arena_insert(uint64_t key, const Entry& e);

}  // namespace cache
