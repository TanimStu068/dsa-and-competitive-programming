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
    int a, b;
    cin >> a >> b;
    if(a == b) cout << 0;
    else if(a % b == 0 || b % a == 0) cout << 1;
    else cout << 2;
    cout << '\n';
  }
  return 0;
}