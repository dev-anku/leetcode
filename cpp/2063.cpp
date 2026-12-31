#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    long long countVowels(string word) {
        long long ans = 0, curr = 0;

        for (long long i = 1; i <= word.size(); i++) {
            char c = word[i - 1];
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                curr += i;
            }

            ans += curr;
        }

        return ans;
    }
};
