#include <bits/stdc++.h>
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> vec(n);

  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    vec[--x] = i;
  }

  int ans = n;
  for (int i = 1; i < n; ++i)
    ans -= (vec[i] > vec[i - 1]);
  cout << ans;
}
