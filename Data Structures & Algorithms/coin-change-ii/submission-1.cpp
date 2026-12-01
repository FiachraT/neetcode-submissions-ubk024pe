class Solution {
public:
    int change(int amount, vector<int>& coins) {
        // dp[i][a] = number of unique combinaions to sum to amount a using the first i coins
        // base case dp[i][0] = 1 -> 1 way to make amount 0 using first j coins, no coins
        // dp[i][a] = choice to use current coint + choice not to use coin
        // dp[i][a] = dp[i][a - coins[i]] + dp[i - 1][a]
        int n = size(coins);
        vector<vector<int>> dp(n + 1, vector<int>(amount + 1, 0));
        // dp[0][a] = 0 base cases already declared
        dp[0][0] = 1;
        int useCurCoin;
        for (int i = 1; i <= n; i++) {
            dp[i][0] = 1; // base cases
            for (int a = 1; a <= amount; a++) {
                useCurCoin = (a - coins[i - 1] >= 0) ? dp[i][a-coins[i - 1]] : 0;
                dp[i][a] = useCurCoin + dp[i - 1][a];
            }
        }
        return dp[n][amount];
    }
};
