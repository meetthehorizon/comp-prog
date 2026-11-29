#include <bits/stdc++.h>
using namespace std;

long long MOD = 1000000007;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  map<int, int> freq;
  while (n--) {
    int x;
    cin >> x;
    freq[x]++;
  }

  long long ans = 1;
  for (auto& [key, val] : freq) {
    ans = ans * ++val % MOD;
  }

  cout << --ans << endl;
}
