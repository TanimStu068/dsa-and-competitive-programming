//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;
vector<int> add[N], rem[N];
int32_t main() {
  w_fast;
  int n, q;
  cin >> n >> q;
  while (q--) {
    int l, r, x;
    cin >> l >> r >> x;
    add[l].push_back(x);
    rem[r + 1].push_back(x);
  }
  map<int,int> mp;
  for (int i = 1; i <= n; i++) {
    for (auto x: add[i]) {
        mp[x]++;
    }
    for (auto x: rem[i]) {
        mp[x]--;
        if (mp[x] == 0) {
            mp.erase(x);
        }
    }
    cout << mp.size() << '\n';
  }
 
  return 0;
}