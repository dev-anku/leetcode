#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int maxSubArray(vector<int> &nums) {
        int n = nums.size();
        int maxSum = nums[0];
        int prev = nums[0];

        for (int i = 1; i < n; i++) {
            int next = max(nums[i], prev + nums[i]);
            if (next > maxSum)
                maxSum = next;
            prev = next;
        }

        return maxSum;
    }
};

class DynamicProgrammingSolution {
  public:
    int maxSubArray(vector<int> &nums) {
        vector<int> dp(nums.size());
        dp[0] = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            dp[i] = max(nums[i], nums[i] + dp[i - 1]);
        }

        return *max_element(dp.begin(), dp.end());
    }
};
