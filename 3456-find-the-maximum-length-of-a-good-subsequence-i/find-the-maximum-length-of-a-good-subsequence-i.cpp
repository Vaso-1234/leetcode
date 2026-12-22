class Solution {
public:
    int maximumLength(vector<int>& nums, int k) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(k + 1, 1));

        int ans = 1;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {
                int cost = (nums[i] != nums[j]);

                for(int t = 0; t <= k; t++) {
                    if(t >= cost) {
                        dp[i][t] = max(dp[i][t], dp[j][t - cost] + 1);
                    }
                }
            }

            ans = max(ans, dp[i][k]);
        }

        return ans;
    }
};