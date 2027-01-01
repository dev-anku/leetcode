#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    long long appealSum(string s) {
        long long result = 0;
        long long curr = 0;
        int n = s.size();

        vector<int> last(26, -1);

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';
            curr += i - last[ch];
            last[ch] = i;
            result += curr;
        }

        return result;
    }
};
