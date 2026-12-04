//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;
ll a[N];

int32_t main() {
  w_fast;
  int n; ll k;
  cin >> n >> k;

  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }

  multiset<ll> ds;
  ll ans = 0;

  int r = 1;
  for (int l = 1; l <= n; l++)
  {
    while (r <= n) {
        ds.insert(a[r]);

        if (*ds.rbegin() - *ds.begin() > k) {
            ds.erase(ds.find(a[r]));
            break;
        }
        r++;
    }
    ans += r - l;
    ds.erase(ds.find(a[l]));
  }
  cout << ans << '\n';
  return 0;
}