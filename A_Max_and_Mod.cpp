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
    int n;
    cin >> n;
    if(n % 2 == 0) {
        cout << -1 << '\n';
    }
    else {
        cout << n;
        for(int i = 1; i <= n - 1; i++) {
           cout << ' ' << i;
        }
        cout << '\n';
    }
  }
 
  return 0;
}