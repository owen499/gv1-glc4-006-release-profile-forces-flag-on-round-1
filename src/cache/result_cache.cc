#include "cache/result_cache.h"

#ifdef ENABLE_ARENA_CACHE
#include "cache/arena_cache.h"
#endif

namespace cache {

const Entry* ResultCache::lookup(uint64_t key) const {
#ifdef ENABLE_ARENA_CACHE
    return arena_lookup(key);
#else
    auto it = map_.find(key);
    return it == map_.end() ? nullptr : &it->second;
#endif
}

void ResultCache::insert(uint64_t key, Entry e) {
#ifdef ENABLE_ARENA_CACHE
    arena_insert(key, e);
#else
    map_.emplace(key, std::move(e));
#endif
}

}  // namespace cache
