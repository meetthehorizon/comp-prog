#include <bits/stdc++.h>
using namespace std;

long long sbw(int x, int y) {
  return 1LL * (y - x + 1) * (y + x) / 2;
}

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  long long ans = 0, rs = 1;
  map<int, int> lps;

  for (int i = 1; i <= n; ++i) {
    int x;
    cin >> x;
    if (rs <= lps[x]) {
      int lp = lps[x];
      ans += sbw(i - lp, i - rs);
      rs = lp + 1;
    }
    lps[x] = i;
  }

  cout << ans + sbw(1, n - rs + 1);
}
