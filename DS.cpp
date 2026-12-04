//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int a[7][7];

  for (int i = 1; i <= 6; i++) {
    for (int j = 1; j <= 6; j++) {
        cin >> a[i][j];
    }
  }

  int mx = INT_MIN;

  for (int i = 1; i <= 4; i++) {
    for (int j = 1; j <= 4; j++) {

        int sum =
            a[i][j] + a[i][j + 1] + a[i][j + 2]
          + a[i + 1][j + 1]
          + a[i + 2][j] + a[i + 2][j + 1] + a[i + 2][j + 2];
          
        mx = max(mx, sum);  
    }
  }
  cout << mx << '\n';
 
  return 0;
}