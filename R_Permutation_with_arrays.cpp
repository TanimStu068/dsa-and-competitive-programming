//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;

  int a[n], b[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int i = 0; i < n; i++) {
    cin >> b[i];
  }
  
  sort (a, a + n);
  sort (b, b + n);
  
  bool flag = true;
  for (int i = 0; i < n; i++) {
    if (a[i] != b[i]) {
        flag = false;
        break;
    }
  }
  if (flag) {
    cout << "yes";
  } else {
    cout << "no";
  }
  cout << '\n';
 
  return 0;
}