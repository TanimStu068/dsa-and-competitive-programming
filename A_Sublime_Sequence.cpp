//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int t;
  cin >> t;
  while(t--) {
    int x, n; 
    cin >> x >> n;
    if(n & 1) cout << x;
    else cout << 0;
    cout << '\n';
  } 
  return 0;
}