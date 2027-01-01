#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int rob(vector<int> &nums) {
        int n = nums.size();

        if (n <= 2) {
            return n == 1 ? nums[0] : max(nums[0], nums[1]);
        }

        int prev1 = nums[0];
        int prev2 = max(nums[0], nums[1]);

        for (int i = 2; i < n; i++) {
            int curr = max(prev2, nums[i] + prev1);
            prev1 = prev2;
            prev2 = curr;
        }

        return max(prev1, prev2);
    }
};

class DynamicProgrammingSolution {
  public:
    int rob(vector<int> &nums) {
        int n = nums.size();

        if (n <= 2) {
            return n == 1 ? nums[0] : max(nums[0], nums[1]);
        }
        vector<int> dp(n + 1);

        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);

        for (int i = 2; i < n; i++) {
            dp[i] = max(dp[i - 1], nums[i] + dp[i - 2]);
        }

        return max(dp[n - 1], dp[n - 2]);
    }
};
