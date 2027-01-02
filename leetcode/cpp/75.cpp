#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    void sortColors(vector<int> &nums) {
        int zero = 0, curr = 0;
        int two = nums.size() - 1;

        while (curr <= two) {
            if (nums[curr] == 0) {
                swap(nums[zero++], nums[curr++]);
            } else if (nums[curr] == 1) {
                curr++;
            } else {
                swap(nums[curr], nums[two--]);
            }
        }
    }
};

class MySolution {
  public:
    void sortColors(vector<int> &nums) {
        int red = 0, white = 0, blue = 0;

        for (int num : nums) {
            switch (num) {
            case 0:
                red++;
                break;
            case 1:
                white++;
                break;
            case 2:
                blue++;
                break;
            }
        }

        for (int &num : nums) {
            if (red > 0) {
                num = 0;
                red--;
            } else if (white > 0) {
                num = 1;
                white--;
            } else if (blue > 0) {
                num = 2;
                blue--;
            }
        }
    }
};
