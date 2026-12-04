//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e6 + 9;
int a[N];
int32_t main() {
  w_fast;
  int n, k;
  cin >> n >> k;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
  }
  long long sum = 0, ans = 0;
  for (int i = 1; i <= n; i++)
  {
    sum += a[i];
    if (i >= k) {
        ans = max(ans, sum);
        sum -= a[i - k + 1];
    }
  }
  cout << ans << '\n';
  return 0;
}