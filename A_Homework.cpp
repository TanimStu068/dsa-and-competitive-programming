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
    string a;
    cin >> a;
    int m;
    cin >> m;
    string b, c;
    cin >> b >> c;
    for(int i = 0; i < m; i++) {
      if(c[i] == 'D') {
        a = a + b[i];
      }
      else if(c[i] == 'V') {
        a = b[i] + a;
      }
    }
    cout << a << '\n';
  }
  return 0;
}