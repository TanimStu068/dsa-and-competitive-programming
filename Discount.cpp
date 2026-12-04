//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  double A, B;
  cin >> A >> B;

  double ans = (A - B) * 100.0 / A;
  cout << fixed << setprecision(10) << ans << '\n';
 
  return 0;
}