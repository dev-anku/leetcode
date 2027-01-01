#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    string kthDistinct(vector<string> &arr, int k) {
        unordered_map<string, int> strs;

        for (const string &str : arr) {
            strs[str]++;
        }

        for (const string &str : arr) {
            if (strs[str] == 1 && --k == 0) {
                return str;
            }
        }

        return "";
    }
};
