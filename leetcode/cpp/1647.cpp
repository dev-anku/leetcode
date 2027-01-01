#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

class Solution {
  public:
    int minDeletions(string s) {
        int result = 0;
        vector<int> freq(26, 0);

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        unordered_set<int> set;

        for (int x : freq) {
            while (set.count(x) && x > 0) {
                x--;
                result++;
            }

            if (x > 0) {
                set.insert(x);
            }
        }

        return result;
    }
};
