class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        // order must be maintined
        // all of s1 and s2 have to be used in s3
        // greedy solution doesn't work, needs dp
        // how can be broken into subproblems/ states
        // how does a previous solution help solve current prob
        // base case 
        // iterable
        // return 
        // dp[i][j] = pos of strings that give current string
        // dp[i][j] = True if pos is possible to get to
        // dp[i][j] = dp[i - 1][j] or dp[j - 1][i] and s[i] = 
        int n = size(s1);
        int m = size(s2);
        int d = size(s3);
        if (n + m != d) return false;
        vector<vector<bool>> dp (n+1, vector<bool>(m+1, false));
        dp[0][0] = true;
        for (int i = 1; i <= n; i++) {
            dp[i][0] = dp[i-1][0] && s1[i-1] == s3[i-1];
        }

        // Initialise first row
        for (int j = 1; j <= m; j++) {
            dp[0][j] = dp[0][j-1] && s2[j-1] == s3[j-1];
        }
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                dp[i][j] = (dp[i-1][j] && s1[i-1] == s3[i+j-1]) ||
           (dp[i][j-1] && s2[j-1] == s3[i+j-1]);
            }
        }
        return dp[n][m];
    }
};
