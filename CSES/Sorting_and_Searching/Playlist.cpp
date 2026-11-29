#include <bits/stdc++.h>
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  map<int, int> last_pos;
  int ans = 1;
  for (int l = 0, r = 1; r <= n; ans = max(ans, r++ - l)) {
    int x;
    cin >> x;
    if (last_pos[x])
      l = max(l, last_pos[x]);
    last_pos[x] = r;
  }
  cout << ans << endl;
}
