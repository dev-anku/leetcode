#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

class Solution {
public:
  int longestConsecutive(vector<int> &nums) {
    unordered_set<int> set(nums.begin(), nums.end());
    int ans = 0;

    for (int num : set) {
      if (set.find(num - 1) == set.end()) {
        int curr = 1;
        int next = num + 1;
        while (set.find(next) != set.end()) {
          curr++;
          next++;
        }
        ans = max(ans, curr);
      }
    }

    return ans;
  }
};
