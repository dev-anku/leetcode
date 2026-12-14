#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  string mergeAlternately(string word1, string word2) {
    string result = "";
    int n = min(word1.size(), word2.size());

    for (int i = 0; i < n; i++) {
      result += word1[i];
      result += word2[i];
    }

    result += word1.substr(n);
    result += word2.substr(n);

    return result;
  }
};
