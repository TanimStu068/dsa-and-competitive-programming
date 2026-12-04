//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int a, b, c;
  cin >> a >> b >> c;

  if (((a*a) + (b*b)) < (c*c)) {
    cout << "Yes\n";
  } else {
    cout << "No\n";
  }
 
  return 0;
}