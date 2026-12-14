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

  vector<pair<int, int>> vec(1 + n);
  vector<pair<int,int>> mxdown(1+n);
  vec[1].second = 1;
  auto dfs = [&](int v, int p, auto&& dfs) -> int {
    int mx = 0, mxx = 0;
    for (auto u : adj[v])
      if (u != p) {
        vec[v].first = max(vec[v].first, dfs(u, v, dfs));
        if (!mx && vec[u].first > vec[mx].first)
          swap(mx, u);
        if (!mxx && vec[u].first > vec[mxx].first)
          swap(mxx, u);
      }
      mxdown[v]
    return ++vec[v].first;

    for (auto u : adj[v])
      if (u != p)
        vec[u].second = 1 + max(vec[v].second, 1 + ((u == mx) ? vec[mxx].first : vec[mx].first));

    return vec[v].first;
  };
  dfs(1, 0, dfs);

  auto reroot = [&](int v, int p, auto&& reroot) -> int {
    
  };

  for (int i = 1; i <= n; ++i)
    cout << max(vec[i].first, vec[i].second) - 1 << ' ';
}
