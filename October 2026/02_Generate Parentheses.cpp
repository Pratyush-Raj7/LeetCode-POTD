class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<vector<string>> dp(n + 1);
        dp[0].push_back("");

        for (int pairs = 1; pairs <= n; pairs++) {
            for (int i = 0; i < pairs; i++) {
                int j = pairs - 1 - i;
                for (string left : dp[i]) {
                    for (string right : dp[j]) {
                        dp[pairs].push_back(
                            "(" + left + ")" + right
                        );
                    }
                }
            }
        }
        return dp[n];
    }
};