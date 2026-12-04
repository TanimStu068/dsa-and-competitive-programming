//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n, k;
  cin >> n >> k;
  int a[n + 1];
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  int mn = INT_MAX;
  // 1 2 6 
  // 2 6 1
  int sum = 0;
  int ans;
  for (int i = 1; i <= n; i++) {
    sum += a[i];
    
    if (i >= k) {
        if (sum < mn) {
            mn = sum;
            ans = i - k + 1;
        }
        sum -= a[i - k + 1];
    }
  }
  cout << ans << '\n';
 
  return 0;
}