class LRUCache {
    public:
        LRUCache(int capacity): capacity_(capacity) {}
        
        int get(int key) {
            auto it = cache_.find(key);
            if (it == cache_.end()) {
                return -1;
            }
            if (key_use_order_.back() == key) {
                key_use_order_.pop_back();
            }
            key_use_order_.push_front(key);
            return cache_[key];
        }
        
        void put(int key, int value) {
            auto it = cache_.find(key);
            if ((it == cache_.end()) && cache_.size() + 1 > capacity_) {
                int lru_ = key_use_order_.back();
                key_use_order_.pop_back();
                cache_.erase(lru_);
            }
            if (!key_use_order_.empty() && key_use_order_.back() == key) {
                key_use_order_.pop_back();
            }
            cache_[key] = value;
            key_use_order_.push_front(key);
        }

    private:
        int capacity_;
        std::unordered_map<int, int> cache_;
        std::deque<int> key_use_order_;
};
