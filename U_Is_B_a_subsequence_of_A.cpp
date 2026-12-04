//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n, m;
  cin >> n >> m;
  int a[n], b[m];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  for (int i = 0; i < m; i++) {
    cin >> b[i];
  }
  int i = 0, j = 0;
  while (i < n && j < m) {
    if (a[i] == b[j]) {
        i++;
        j++;
    } else {
        i++;
    }
  }
  if (j == m) {
    cout << "YES";
  } else {
    cout << "NO";
  }
  cout << '\n';
 
  return 0;
}