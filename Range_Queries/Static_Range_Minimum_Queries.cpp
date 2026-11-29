#include <bits/stdc++.h>
using namespace std;

const int N = log2(1 + 2e5) + 1;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q;
  cin >> n >> q;
  vector<int> sparse[N + 1];
  for (int i = 0; i <= N; ++i)
    sparse[i] = vector<int>(n);

  for (int i = 0; i < n; ++i)
    cin >> sparse[0][i];

  for (int j = 1; j <= N; ++j)
    for (int i = 0; i + (1 << j) <= n; ++i)
      sparse[j][i] = min(sparse[j - 1][i], sparse[j - 1][i + (1 << (j - 1))]);

  while (q--) {
    int l, r;
    cin >> l >> r;
    --l, --r;
    int sz = __builtin_clz(1) - __builtin_clz(r - l + 1);

    cout << min(sparse[sz][l], sparse[sz][r - (1 << sz) + 1 ]) << '\n';
  }
}
