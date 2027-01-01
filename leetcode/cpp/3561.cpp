#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  string resultingString(string s) {
    int wi = 0;

    for (int ri = 0; ri < (int)s.size(); ri++) {
      char curr = s[ri];

      int diff = wi > 0 ? abs(s[wi - 1] - curr) : 0;

      if (wi > 0 && (diff == 1 || diff == 25)) {
        wi--;
      } else {
        s[wi] = curr;
        wi++;
      }
    }

    return s.substr(0, wi);
  }
};

class MySolution {
public:
  string resultingString(string s) {
    stack<char> st;
    string res;

    for (int i = 0; i < s.size(); i++) {
      if (st.empty()) {
        st.push(s[i]);
        continue;
      }

      int diff = abs(st.top() - s[i]);

      if (diff == 1 || diff == 25) {
        st.pop();
      } else {
        st.push(s[i]);
      }
    }

    while (!st.empty()) {
      res.push_back(st.top());
      st.pop();
    }

    reverse(res.begin(), res.end());
    return res;
  }
};
