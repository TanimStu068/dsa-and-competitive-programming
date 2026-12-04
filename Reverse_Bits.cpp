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
    int n;
    cin >> n;
    long long sum = 0;
    int a;
    for (int i = 31; i >= 0; i--) {
        if ((n >> i) & 1) {
            a = 31 - i;
            sum += (1LL << a);
        }
    }
    cout << sum << '\n';
  }
 
  return 0;
}