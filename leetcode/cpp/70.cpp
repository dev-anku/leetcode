#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Solution {
  public:
    int climbStairs(int n) {
        if (n <= 2)
            return n;

        int prev = 1;
        int mid = 2;

        for (int i = 3; i <= n; i++) {
            int next = prev + mid;
            prev = mid;
            mid = next;
        }

        return mid;
    }
};

class DynamicProgrammingSolution {
  public:
    int climbStairs(int n) {
        if (n <= 2) {
            return n;
        }
        vector<int> steps(n + 1);
        steps[1] = 1;
        steps[2] = 2;

        for (int i = 3; i <= n; i++) {
            steps[i] = steps[i - 1] + steps[i - 2];
        }

        return steps[n];
    }
};
