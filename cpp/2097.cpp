#include <bits/stdc++.h>
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
  vector<vector<int>> validArrangement(vector<vector<int>> &pairs) {
    unordered_map<int, vector<int>> adj;
    unordered_map<int, int> degree;

    for (auto &pair : pairs) {
      adj[pair[0]].push_back(pair[1]);
      degree[pair[0]]++;
      degree[pair[1]]--;
    }

    int start = pairs[0][0];
    for (const auto &[key, value] : degree) {
      if (value == 1) {
        start = key;
        break;
      }
    }

    stack<int> st;
    vector<int> rpath;

    st.push(start);

    while (!st.empty()) {
      int node = st.top();

      if (!adj[node].empty()) {
        st.push(adj[node].back());
        adj[node].pop_back();
      } else {
        rpath.push_back(node);
        st.pop();
      }
    }

    vector<vector<int>> result;
    for (int i = rpath.size() - 1; i > 0; i--) {
      result.push_back({rpath[i], rpath[i - 1]});
    }

    return result;
  }
};

int main() {
  vector<vector<int>> pairs = {{1, 3}, {3, 2}, {2, 1}};

  Solution s1;
  vector<vector<int>> result = s1.validArrangement(pairs);
  for (int i = 0; i < result.size(); i++) {
    cout << result[i][0] << " " << result[i][1] << endl;
  }
}
