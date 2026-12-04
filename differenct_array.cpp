//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;
int a[N], d[N], p[N];
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  for (int i = 1; i <= n; i++) {
    d[i] = a[i] - a[i - 1];
  }
  for (int i = 1; i <= n; i++) {
    cout << d[i] << ' ';
  }
  cout << '\n';
  for (int i = 1; i <= n; i++) {
    p[i] = p[i - 1] + d[i];
  }
  for (int i = 1; i <= n; i++) {
    cout << p[i] << ' ';
  }
  cout << '\n';
  return 0;
}