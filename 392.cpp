#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  bool isSubsequence(string s, string t) {
    int i = 0;
    for (char &c : s) {
      bool matched = false;
      for (; i < t.size(); i++) {
        if (c == t[i]) {
          matched = true;
          i++;
          break;
        }
      }
      if (!matched)
        return false;
    }
    return true;
  }
};
