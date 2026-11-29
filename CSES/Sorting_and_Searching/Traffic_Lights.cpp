#include <bits/stdc++.h>
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int x, n;
  cin >> x >> n;
  multiset<int> dis = {x};
  set<int> vec = {0, x};

  while (n--) {
    int p;
    cin >> p;

    auto next_traffic = *vec.upper_bound(p);
    auto prev_traffic = *(--vec.upper_bound(p));

    dis.erase(dis.find(next_traffic - prev_traffic));
    dis.insert(p - prev_traffic);
    dis.insert(next_traffic - p);

    vec.insert(p);
    cout << *(--dis.end()) << ' ';
  }
}
