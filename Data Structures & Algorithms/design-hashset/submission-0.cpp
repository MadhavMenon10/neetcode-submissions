class MyHashSet {
    public:
        MyHashSet() {
            
        }
        
        void add(int key) {
            set_.insert(key);
        }
        
        void remove(int key) {
            set_.erase(key);
        }
        
        bool contains(int key) {
            return set_.contains(key);
        }
    private:
        std::unordered_set<int> set_;
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */