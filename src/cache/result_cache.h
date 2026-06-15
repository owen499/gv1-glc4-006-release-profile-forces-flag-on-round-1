#pragma once

#include <cstdint>
#include <unordered_map>

namespace cache {

struct Entry {
    uint64_t value;
};

class ResultCache {
public:
    const Entry* lookup(uint64_t key) const;
    void insert(uint64_t key, Entry e);

private:
    std::unordered_map<uint64_t, Entry> map_;
};

}  // namespace cache
