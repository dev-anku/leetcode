#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int findClosestNumber(vector<int> &nums) {
    int closest = nums[0];

    int n = nums.size();
    for (int i = 1; i < n; i++) {
      if (abs(nums[i]) < abs(closest)) {
        closest = nums[i];
      } else if (abs(nums[i]) == abs(closest)) {
        closest = max(nums[i], closest);
      } else {
        continue;
      }
    }

    return closest;
  }
};
