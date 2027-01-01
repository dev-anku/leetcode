#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

class Solution {
public:
  int romanToInt(string s) {
    int result = 0;
    unordered_map<char, int> mp;
    mp['I'] = 1;
    mp['V'] = 5;
    mp['X'] = 10;
    mp['L'] = 50;
    mp['C'] = 100;
    mp['D'] = 500;
    mp['M'] = 1000;

    int n = s.size();
    int prev = 0;

    for (int i = n - 1; i >= 0; i--) {
      int curr = mp[s[i]];
      if (curr >= prev) {
        result += curr;
      } else {
        result -= curr;
      }

      prev = curr;
    }

    return result;
  }
};
