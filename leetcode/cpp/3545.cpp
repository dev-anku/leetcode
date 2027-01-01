#include <bits/stdc++.h>
#include <functional>
using namespace std;

class Solution {
  public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        sort(freq.begin(), freq.end(), greater<>());

        int result = 0;
        for (int i = k; i < freq.size(); i++) {
            result += freq[i];
        }

        return result;
    }
};
