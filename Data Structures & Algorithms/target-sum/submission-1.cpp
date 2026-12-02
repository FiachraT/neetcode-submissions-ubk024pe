# include <numeric>
class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        //what informations do I need to keep track of?
        // dp[i][a] the number of different ways to reach a at this index i
        // return dp[size(n)][target]
        int n = size(nums);
        int s = accumulate(nums.begin(), nums.end(), 0);
        if (abs(target) > s) {return 0;}
        vector<vector<int>> dp (n + 1, vector<int>(2*s + 1, 0));
        dp[0][s] =1;
        int val;
        for (int i = 1; i <= n; i++) {
            for (int a = 0; a <= 2*s; a++ ) {
                val = a - nums[i-1];
                if (val >= 0) {  
                 dp[i][a] += dp[i-1][a - nums[i - 1]];
                }
                val = a + nums[i -1];
                if (val <= 2*s) {
                    dp[i][a] += dp[i-1][a + nums[i - 1]];
                }
                // pos current = previous total + curval
            }
        }
        return dp[n][s+target];
    }
};
