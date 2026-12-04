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
    int n, k;
    cin >> n >> k;
    string s;
    for(int i = 1; i <= k; i++) {
       s.push_back('1');
    }
    for(int i = 1; i <= (n - k); i++) {
        s.push_back('0');
    }
    cout << s << '\n';
  }
 
  return 0;
}