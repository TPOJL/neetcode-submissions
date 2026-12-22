class LRUCache {
private:
    unordered_map <int, list<pair<int,int>>::iterator> m;
    list<pair<int,int>> kv;
    int cap;
public:
    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        auto it = m.find(key);
        if(it == m.end()) return -1;

        kv.splice(kv.begin(), kv, it->second);
        return it->second->second;
    }
    
    void put(int key, int value) {
        auto it = m.find(key);
        if(it != m.end()){
            it->second->second = value;
            kv.splice(kv.begin(), kv, it->second);
            return;
        }

        if(kv.size() == cap){
            m.erase(kv.back().first);
            kv.pop_back();
        }

        kv.emplace_front(key,value);
        m[key] = kv.begin();
    }
};
