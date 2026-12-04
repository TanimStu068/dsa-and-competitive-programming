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
  int x;
  cin >> x;
  int idx = -1;
  for (int i = 0; i < n; i++) {
    if (a[i] == x) {
        idx = i;
        break;
    }
  }
  cout << idx << '\n';
 
  return 0;
}