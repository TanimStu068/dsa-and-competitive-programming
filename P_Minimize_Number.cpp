//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;

  int ans = INT_MAX;
  for (int i = 0; i < n; i++) {
    long long x;
    cin >> x;

    int cnt = 0;
    while (x % 2 == 0) {
        cnt++;
        x /= 2;
    }
    ans = min(ans, cnt);
  }
  cout << ans << '\n';
 
  return 0;
}