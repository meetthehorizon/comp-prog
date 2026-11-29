#include <bits/stdc++.h>
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<vector<int>> adj(n);

  for (int i = 1; i < n; ++i) {
    int x;
    cin >> x;
    adj[x - 1].push_back(i);
  }

  vector<int> ans(n);
  auto dfs = [&](int x, auto&& dfs) -> int {
    int sub = 1;
    for (auto u : adj[x])
      sub += dfs(u, dfs);

    return ans[x] = sub;
  };
  dfs(0, dfs);

  for (auto& v : ans)
    cout << --v << ' ';
}
