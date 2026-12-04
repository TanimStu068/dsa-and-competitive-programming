//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 5e4 + 9;
int arr[N], n, k;
bool f(long long x) {
    long long count = 0;
    int ma = *max_element(arr, arr + n);
    if(x > ma) return false;
    if(x == 0) return false;
    for(int i = 0; i < n; i++) {
        count += arr[i] / x;
    }
    return count >= k;
}
int32_t main() {
  w_fast;
  int t;
  cin >> t;
  
  while(t--) {
    cin >> n >> k;
    for(int i = 0; i < n; i++) cin >> arr[i];

    long long l = 1, r = *max_element(arr, arr + n), ans = 0;
    while(l <= r) {
        long long mid = l + (r - l) / 2;
        if(f(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << ans << '\n';
  }
  return 0;
}