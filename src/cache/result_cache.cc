#include "cache/result_cache.h"

namespace cache {

const Entry* ResultCache::lookup(uint64_t key) const {
    auto it = map_.find(key);
    return it == map_.end() ? nullptr : &it->second;
}

void ResultCache::insert(uint64_t key, Entry e) {
    map_.emplace(key, std::move(e));
}

}  // namespace cache
