class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // cannot buy and sell on the same day
        // may only own one at a time
        // dynamic programming
        // identify the state = dp[x] = max profit
        // dp[x][i] max profit after buying at index
        // identify base case = base case = dp[0] = 0
        // find transition; i.e. how can the previousa answer solve the current question:dp[x] = max()
        // determine iteration order
        // return answer
        // optimise space

        // each day I can buy, sell or hold
        int n = size(prices);
        vector<vector<int>> dp(n+1, vector<int>(2, 0));
        // 0 = no coin, therefore buying allowed
        // 1 = coin hel, therefore sell or hold
        // base cases already 0
        int sell;
        for (int i = n - 1; i >= 0; i--){
            for (int j = 0; j < 2; j++) {
                if (j == 1) {
                    //choices = buy or don't
                  dp[i][1] = max(dp[i + 1][0] - prices[i], dp[i + 1][1]);
                }
                else {
                    sell = (i + 2 < n) ? dp[i + 2][1] + prices[i] : prices[i];
                    dp[i][0] = max(sell, dp[i+1][0]);
                }
            }
        }
        return dp[0][1]; // can only buy on first can't sell
    }
};
