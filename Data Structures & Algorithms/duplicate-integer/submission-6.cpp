#include <unordered_map>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map <int, int> a;
        for(auto && el : nums) a[el]++;
        for(auto && [el, am] : a){
            if(am > 1) return true;
        }
        return false;
    }   
};