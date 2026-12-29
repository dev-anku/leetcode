#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

class RecursiveSolution {
  public:
    int fib(int n) {
        if (n <= 1)
            return n;
        return fib(n - 1) + fib(n - 2);
    }
};

class MemoizationSolution {
    unordered_map<int, int> memo;

  public:
    int fib(int n) {
        if (n <= 1)
            return n;
        if (memo.count(n))
            return memo[n];
        memo[n] = fib(n - 1) + fib(n - 2);
        return memo[n];
    }
};

class DynamicProgrammingSolution {
  public:
    int fib(int n) {
        if (n <= 1)
            return n;

        vector<int> dp(n + 1);

        dp[0] = 0;
        dp[1] = 1;

        for (int i = 2; i <= n; i++) {
            dp[i] = dp[i - 1] + dp[i - 2];
        }

        return dp[n];
    }
};

class Solution {
  public:
    int fib(int n) {
        if (n <= 1)
            return n;

        int a = 0;
        int b = 1;

        for (int i = 2; i <= n; i++) {
            int c = a + b;
            a = b;
            b = c;
        }

        return b;
    }
};
