#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    bool isPossibleDivide(vector<int> &nums, int k) {
        if (nums.size() % k != 0)
            return false;

        map<int, int> cards;

        for (const int &card : nums) {
            cards[card]++;
        }

        while (!cards.empty()) {
            int curr = cards.begin()->first;

            for (int i = 0; i < k; i++) {
                if (cards[curr + i] == 0)
                    return false;
                cards[curr + i]--;
                if (cards[curr + i] < 1)
                    cards.erase(curr + i);
            }
        }

        return true;
    }
};
