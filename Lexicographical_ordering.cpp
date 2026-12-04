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
    string m;
    cin >> m;
    string s1, s2;
    cin >> s1 >> s2;

    unordered_map<char, int> check;
    for(int i = 0; i < m.size(); i++) {
        check[m[i]] = i;
    }
    bool flag1 = false, flag2 = false;
    for(int i = 0; i < s1.size(); i++) {
        if(s1[i] != s2[i]) {
            if(check[s1[i]] > check[s2[i]]) {
                flag1 = true;
                break;                
            }
            else if(check[s1[i]] < check[s2[i]]) {
                flag2 = true;
                break;
            }
        }
    }
    if(flag1) cout << ">" << '\n';
    else if(flag2) cout << "<" << '\n';
    else cout << "=" << '\n';
  }
  return 0;
}