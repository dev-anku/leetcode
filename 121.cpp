#include <bits/stdc++.h>
#include <vector>
using namespace std;

class Solution {
public:
  int maxProfit(vector<int> &prices) {
    int minPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < prices.size(); i++) {
      maxProfit = max(maxProfit, prices[i] - minPrice);
      minPrice = min(minPrice, prices[i]);
    }

    return maxProfit;
  }
};

class MySolution { // time limit exceeded
public:
  int maxProfit(vector<int> &prices) {
    int max = 0;
    for (int i = 0; i < prices.size() - 1; i++) {
      for (int j = i + 1; j < prices.size(); j++) {
        int profit = prices[j] - prices[i];
        if (profit > max) {
          max = profit;
        }
      }
    }
    return max;
  }
};
