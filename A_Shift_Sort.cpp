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
    string s;
    cin >> s;
    int cnt_zero = 0, cnt_one = 0;
    for(int i = 0; i < n; i++) {
        if(s[i] == '0') {
            cnt_zero++;
        }
    }
    for(int i = 0; i < cnt_zero; i++) {
        if(s[i] == '1') {
            cnt_one++;
        }
    }
    cout << cnt_one << '\n';
  } 
  return 0;
}