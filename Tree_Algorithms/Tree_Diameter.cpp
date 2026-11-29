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

  vector<int> dim(n + 1);
  auto dfs = [&](int v, int p, auto&& dfs) -> int {
    int mx = 0, left = 0, right = 0;
    for (auto u : adj[v])
      if (u != p) {
        int mxu = dfs(u, v, dfs);
        mx = max(mx, mxu);
        if (mxu >= left)
          swap(left, mxu);
        if (mxu >= right)
          swap(mxu, right);
      }

    dim[v] = 1 + left + right;
    return ++mx;
  };
  dfs(1, 0, dfs);
  cout << *max_element(dim.begin(), dim.end()) - 1 << endl;
}
