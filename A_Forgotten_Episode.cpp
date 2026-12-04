//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int xor_sum = 0;

  for (int i = 1; i <= n; i++) {
    xor_sum ^= i;
  }
  for (int i = 0; i < n - 1; i++) {
    int x;
    cin >> x;
    xor_sum ^= x;
  }
  cout << xor_sum << endl;

  return 0;
}