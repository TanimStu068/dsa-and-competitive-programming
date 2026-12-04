//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;
int arr[N], n, h;
bool f(long long x) {
    long long count = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] <= x) count++;
        else if(arr[i] % x == 0) count += (1LL * arr[i] / x);
        else count += (1LL * arr[i] / x) + 1;
    }
    return count <= h;
}
int32_t main() {
  w_fast;
  int t;
  cin >> t;
  
  while(t--) {
    cin >> n >> h;
    for(int i = 0; i < n; i++) cin >> arr[i];

    long long l = 1, r = 1e14, ans = 0;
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
  }
  return 0;
}