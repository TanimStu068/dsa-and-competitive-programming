//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int a, b, ans = 0;
  cin >> a >> b;
  
  if (a == b) {
    ans = a + b;
  } else {
    ans = (2 * max(a, b)) - 1;
  }
  cout << ans << endl;
 
  return 0;
}