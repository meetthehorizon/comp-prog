#include <bits/stdc++.h>
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> vec(n);
  for (auto& v : vec)
    cin >> v;
  sort(vec.begin(), vec.end());

  long long ans = 0;
  for (auto v : vec) {
    if (ans + 1 >= v)
      ans += v;
    else
      break;
  }

  cout << ++ans << '\n';
}
