#include <bits/stdc++.h>
using namespace std;

inline bool is_reducible(vector<int>& vec, int x) {
  if (x <= 0 || x >= vec.size())
    return false;
  return vec[x] > vec[x - 1];
}

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  cin >> n >> m;
  vector<int> vec(n), pos(n);

  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    vec[--x] = i, pos[i] = x;
  }

  int ans = n;
  for (int i = 0; i < n; ++i)
    ans -= is_reducible(vec, i);

  while (m--) {
    int x, y;
    cin >> x >> y;
    --x, --y;

    swap(pos[x], pos[y]);
    x = pos[x], y = pos[y];

    set<int> upd({x - 1, x, x + 1, y - 1, y, y + 1});
    for (auto u : upd)
      ans += is_reducible(vec, u);

    swap(vec[x], vec[y]);
    for (auto u : upd)
      ans -= is_reducible(vec, u);

    cout << ans << '\n';
  }
}
