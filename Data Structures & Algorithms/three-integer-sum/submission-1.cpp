class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> answer;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size() - 2; i++){
            int l = i+1;
            int r = nums.size() - 1;
            while(l < r){
                int sum = nums[i] + nums[l] + nums[r];
                if(sum > 0) r--;
                else if(sum < 0) l++;
                else {
                    answer.insert({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                }
            }
        }
        vector<vector<int>> answer2;
        for(auto && el : answer) answer2.push_back(el);
        
        return answer2;
    }
};
