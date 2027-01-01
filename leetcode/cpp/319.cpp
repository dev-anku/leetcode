#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int bulbSwitch(int n) { return sqrt(n); }
};

class MySolution {
  public:
    int bulbSwitch(int n) {
        vector<bool> bulbs(n, true);

        for (int i = 2; i < n + 1; i++) {
            for (int j = i - 1; j < n; j += i) {
                bulbs[j] = bulbs[j] ? false : true;
            }
        }

        int res = 0;
        for (bool bulb : bulbs) {
            if (bulb)
                res++;
        }
        return res;
    }
};
