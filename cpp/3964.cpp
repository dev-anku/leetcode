#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int minLights(vector<int> &lights) {
        const int n = static_cast<int>(lights.size());

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            const int v = lights[i];
            if (v > 0) {
                ++diff[max(0, i - v)];
                --diff[min(n, i + v + 1)];
            }
        }
        ++diff[n];

        int lit = 0, ans = 0, count = 0;
        for (int i = 0; i <= n; i++) {
            lit += diff[i];

            if (lit > 0) {
                ans += (count + 2) / 3;
                count = 0;
            } else {
                count++;
            }
        }

        return ans;
    }
};
