#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  string longestCommonPrefix(vector<string> &strs) {
    string currpre = strs[0];
    for (int i = 1; i < strs.size(); i++) {
      int j;
      for (j = 0; j < min(currpre.size(), strs[i].size()); j++) {
        if (currpre[j] != strs[i][j])
          break;
      }
      currpre.resize(j);
      if (currpre.empty())
        return "";
    }

    return currpre;
  }
};
