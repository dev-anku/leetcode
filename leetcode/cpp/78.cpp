#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Solution {
  public:
    vector<vector<int>> result;

    void backtrack(vector<int> &nums, vector<int> &current, int index) {
        result.push_back(current);
        for (int i = index; i < nums.size(); i++) {
            current.push_back(nums[i]);
            backtrack(nums, current, i + 1);
            current.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int> &nums) {
        vector<int> current;
        backtrack(nums, current, 0);
        return result;
    }
};

class SecondSolution {
  public:
    void backtrack(vector<int> &nums, vector<vector<int>> &res,
                   vector<int> curr, int i) {
        if (i == nums.size()) {
            res.push_back(curr);
            return;
        }

        backtrack(nums, res, curr, i + 1);

        curr.push_back(nums[i]);
        backtrack(nums, res, curr, i + 1);
        curr.pop_back();
    };

    vector<vector<int>> subsets(vector<int> &nums) {
        int n = nums.size();
        vector<vector<int>> res = {};
        vector<int> curr = {};

        backtrack(nums, res, curr, 0);

        return res;
    }
};
