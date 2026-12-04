//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  auto get_sum = [] (int a, int b) -> int {
    return a + b;
  };
  cout << get_sum(3, 5) << '\n';
 
  return 0;
}