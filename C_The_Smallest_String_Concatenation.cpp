//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  string s[n];
  for(int i = 0; i < n; i++) {
    cin >> s[i];
  }
  sort(s, s + n, [](string a, string b) {
    return a + b < b + a;
  });
  for(int i = 0; i < n; i++) {
    cout << s[i];
  }
  cout << '\n';
  return 0;
}