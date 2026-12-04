//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

string longestCommonPrefix(vector<string>& strs) {
    if(strs.empty()) return "";

    string prefix = strs[0];
    for(int i = 1; i < strs.size(); i++) {
        while(strs[i].find(prefix) != 0) {
            prefix = prefix.substr(0, prefix.size() - 1);
            if(prefix.empty()) return "";
        }
    }
    return prefix;
}
int singleNumber(vector<int>& nums) {
    int ans = 0;
    for(auto num : nums) ans ^= num;
    return ans;        
}
int32_t main() {
  w_fast;
  int t;
  cin >> t;
  while(t--) {
    int n, m, p, q;
    cin >> n >> m >> p >> q;
    if(n % p == 0) {
        if(m == (n / p) * q) {
            cout << "YES" << '\n';
        } else {
            cout << "NO" << '\n';
        }
    } else {
        cout << "YES" << '\n';
    }
  }
  return 0;
}