#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> toggleLightBulbs(vector<int> &bulbs) {
        int arr[100] = {0};

        for (int bulb : bulbs) {
            arr[bulb - 1]++;
        }

        vector<int> result;

        for (int i = 0; i < 100; i++) {
            if (arr[i] % 2 != 0) {
                result.push_back(i + 1);
            }
        }

        sort(result.begin(), result.end());

        return result;
    }
};
