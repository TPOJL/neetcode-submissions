#include <queue>
#include <unordered_map>
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if(k == 0) return {};
        if(nums.empty()) return {};
        unordered_map<int, int> fr;
        for(auto && el : nums) fr[el]++;

        priority_queue<pair<int, int>> max;

        for(auto && [el, freq] : fr){
            max.push({-freq, el});
            if(max.size() == k+1) max.pop();
        }

        vector<int> answer;
        while(!max.empty()){
            answer.push_back(max.top().second);
            max.pop();
        }
        return answer;
    }
};
