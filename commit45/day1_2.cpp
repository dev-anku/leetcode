#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int maxSubArray(vector<int> &nums) {
        int prev = nums[0], ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int next = max(nums[i], nums[i] + prev);
            if (next > ans) {
                ans = next;
            }
            prev = next;
        }

        return ans;
    }
};
