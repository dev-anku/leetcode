#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    bool isNStraightHand(vector<int> &hand, int groupSize) {
        if (hand.size() % groupSize != 0)
            return false;

        map<int, int> cards;

        for (const int &card : hand) {
            cards[card]++;
        }

        while (!cards.empty()) {
            int curr = cards.begin()->first;

            for (int i = 0; i < groupSize; i++) {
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
