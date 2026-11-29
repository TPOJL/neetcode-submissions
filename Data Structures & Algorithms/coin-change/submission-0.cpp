class Solution {
    vector<int> counted;

private:
    int dfs(vector<int>& coins, int d) {
        if (d == 0) return 0;
        if (d < 0) return -1;
        if (counted[d] != -2) return counted[d];

        int min_c = INT_MAX;

        for (int i = 0; i < coins.size(); i++) {
            int res = dfs(coins, d - coins[i]);
            if (res != -1) {
                min_c = min(min_c, res + 1);
            }
        }

        if (min_c == INT_MAX) counted[d] = -1;
        else counted[d] = min_c;

        return counted[d];
    }

public:
    int coinChange(vector<int>& coins, int amount) {
        counted = vector<int>(amount + 1, -2);
        return dfs(coins, amount);
    }
};