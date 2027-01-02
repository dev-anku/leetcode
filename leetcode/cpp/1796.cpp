#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int secondHighest(string s) {
        int h1 = -1, h2 = -1;
        for (char ch : s) {
            int x = ch - '0';
            if (x < 10) {
                if (x > h1) {
                    h2 = h1;
                    h1 = x;
                } else if (h1 > x && x > h2) {
                    h2 = x;
                }
            }
        }
        return h2;
    }
};
