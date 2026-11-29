#include <bits/stdc++.h>
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  multiset<int> ms;

  while (n--) {
    int x;
    cin >> x;
    auto itr = ms.upper_bound(x);
    if (itr != ms.end())
      ms.erase(itr);
    ms.insert(x);
  }

  cout << ms.size() << '\n';
}
