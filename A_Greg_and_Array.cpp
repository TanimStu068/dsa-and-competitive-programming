//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;

#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;

int ops[N], x[N], l[N], r[N];
long long a[N], d[N];

int32_t main() {
  w_fast;
  int n, m, k;
  cin >> n >> m >> k;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  for (int i = 1; i <= m; i++) {
    cin >> l[i] >> r[i] >> x[i];
  }
  for (int i = 1; i <= k; i++) {
    int l, r;
    cin >> l >> r;
    ops[l]++;
    ops[r + 1]--;
  }
  for (int i = 1; i <= m; i++) {
    ops[i] += ops[i - 1];
  }
  for (int i = 1; i <= n; i++) {
    d[i] = a[i] - a[i - 1];
  }
  for (int i = 1; i <= m; i++) {
    d[l[i]] += 1LL * ops[i] * x[i];
    d[r[i] + 1] -= 1LL * ops[i] * x[i];
  }
  for (int i = 1; i <= n; i++) {
    a[i] = a[i - 1] + d[i];
  }
  for (int i = 1; i <= n; i++) {
    cout << a[i] << " ";
  }
  cout << endl;

 
  return 0;
}