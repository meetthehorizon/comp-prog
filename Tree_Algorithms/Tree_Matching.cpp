#include <bits/stdc++.h>
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<vector<int>> adj(n + 1);
  for (int i = 0; i < n - 1; i++) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  vector<pair<int, int>> vec(n + 1, {0, 0});
  auto dfs = [&](int v, int p, auto&& dfs) -> void {
    int ch = 0, fr = INT_MIN;
    for (auto u : adj[v])
      if (u != p) {
        dfs(u, v, dfs);
        ch += max(vec[u].first, vec[u].second);
        fr = max(fr, vec[u].second - vec[u].first);
      }
    vec[v] = {max(0, ch + fr + 1), ch};
  };

  dfs(1, -1, dfs);
  cout << max(vec[1].first, vec[1].second);
}
