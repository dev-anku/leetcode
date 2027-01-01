#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int maxProduct(vector<int> &nums) {
        int p_max, p_min, ans;
        p_max = p_min = ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int curr = nums[i];
            int n_max = max({curr, p_max * curr, p_min * curr});
            int n_min = min({curr, p_max * curr, p_min * curr});

            p_max = n_max;
            p_min = n_min;

            ans = max(ans, p_max);
        }

        return ans;
    }
};
