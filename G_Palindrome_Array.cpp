//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  int l = 0, r = n - 1;
  bool flag = true;
  while (l <= r) {
     if (a[l] != a[r]) {
        flag = false;
        break;
     }
     l++;
     r--;
  }
  cout << ((flag) ? "YES" : "NO") << '\n';
  return 0;
}