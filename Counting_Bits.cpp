//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int t;
  cin >> t;
  while (t--) {
    int x;
    cin >> x;
    int cnt = 0;
    for (int i = 1; i <= x; i++) {
        for (int j = 0; j < 32; j++) {
            if (i & (1 << j)) {
                cnt++;
            }
        }
    }
    cout << cnt << '\n';
  }
 
  return 0;
}