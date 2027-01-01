#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int removeElement(vector<int> &nums, int val) {
    int rp = 0;

    for (int i = 0; i < nums.size(); i++) {
      if (nums[i] != val) {
        nums[rp] = nums[i];
        rp++;
      }
    }

    return rp;
  }
};
