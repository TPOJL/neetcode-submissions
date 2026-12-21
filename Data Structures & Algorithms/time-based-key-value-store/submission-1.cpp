class TimeMap {
private:
    unordered_map<string, vector<pair<string, int>>> m;
public:
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        auto it = m.find(key);
        if(it == m.end()) return "";

        string result = "";
        const auto& vec = it->second;

        int l = 0;
        int r = vec.size() - 1;

        while(l <= r){
            int mid = (r - l) / 2 + l;
            if(vec[mid].second == timestamp) {
                result = vec[mid].first;
                break;
            }
            else if(vec[mid].second < timestamp) {
                result = vec[mid].first;
                l = mid + 1;
            }
            else r = mid - 1;
        }
        return result;
    }
};
