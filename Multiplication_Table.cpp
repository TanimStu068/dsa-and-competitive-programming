//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int n;
int f(int x) {
  int count = 0;
  for(int i = 1; i <= n; i++) {
    count += min(x / i, n);
  }
  return count;
}
int32_t main() {
  w_fast;
  cin >> n;
  int target = (n * n + 1) / 2;
  int l = 1, r = n * n, ans = 1;
  while(l <= r) {
    int mid = l + (r - l) / 2;
    if(f(mid) >= target) {
      ans = mid;
      r = mid - 1;
    } else {
      l = mid + 1;
    }
  }
  cout << ans << '\n';
}