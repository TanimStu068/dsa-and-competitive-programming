//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 2e5 + 9;
int arr[N], n, t;
bool f(long long x) {
    long long products = 0;
    for(int i = 0; i < n; i++) {
        products += (1LL * x / arr[i]);
    }
    return products >= t;
}
int32_t main() {
  w_fast;
  cin >> n >> t;
  for(int i = 0; i < n; i++) cin >> arr[i];
  long long l = 1, r = 1LL * (*min_element(arr, arr + n)) * t, ans = 0;
  while(l <= r) {
    long long mid = l + (r - l) / 2;
    if(f(mid)) {
        ans = mid;
        r = mid - 1;
    } else {
        l = mid + 1;
    }
  }
  cout << ans << '\n';
  return 0;
}