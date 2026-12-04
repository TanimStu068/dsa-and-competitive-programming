//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 7;
int a[N], d[N];
int32_t main() {
  w_fast;
  int t;
  cin >> t;



  while (t--) {
    int n, u;
    cin >> n >> u;

    memset(a, 0, sizeof(a));
    memset(d, 0, sizeof(d));

    while (u--) {
       int l, r, x;
       cin >> l >> r >> x;
       ++l, ++r;
       d[l] += x;
       d[r + 1] -= x;
    }
    for (int i = 1; i <= n; i++) {
        a[i] = a[i - 1] + d[i];
    }
    cout << endl;
    int q;
    cin >> q;
    while (q--) {
        int idx;
        cin >> idx;
        cout << a[idx + 1] << '\n';
    }
  }
 
  return 0;
}