class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        // 2d dp
        // if no match move right
        // if match move down and right one
        // dp[i][j] = max len of subsequence from that point
        // can only move right, down or bottom right
        int n1 = size(text1);
        int n2 = size(text2);
        vector<vector<int>> dp(n1 + 1, vector<int>(n2 + 1, 0));
        for (int i = n1 - 1; i >= 0; i--) {
            for (int j= n2 -1; j >= 0; j--){
                if (text1[i] == text2[j]) {
                    dp[i][j] = 1 + dp[i+1][j+1];
                }
                else {
                    dp[i][j] = max(dp[i+1][j], dp[i][j+1]);
                }
            }
        }
        return dp[0][0];
    }
};
