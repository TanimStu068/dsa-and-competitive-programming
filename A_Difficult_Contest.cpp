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
    string s, ans;
    cin >> s;
    int cnt = 0;
    for(int i = 0; i < s.size(); i++) {
        if(s[i] == 'T') ans.push_back(s[i]);
    }
    for(int i = 0; i < s.size(); i++) {
        if(s[i] != 'T') ans.push_back(s[i]);
    }
    cout << ans << '\n';
  }
 
  return 0;
}