class KthLargest {
private:
    priority_queue<int> cur;
    int kk;
public:
    KthLargest(int k, vector<int>& nums) {
        int count = 0;
        for(auto && el : nums){
            cur.push(-el);
            if(cur.size() > k) cur.pop();
        }
        kk = k;
    }
    
    int add(int val) {
        cur.push(-val);
        if(cur.size() > kk) cur.pop();
        return -cur.top();
    }
};
