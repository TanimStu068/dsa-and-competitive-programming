#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N], n, k;
bool f(long long x) {
    long long count_subarrays = 1, current_sum = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] > x) {
            return false;
        }
    }
    current_sum = arr[0];
    for(int i = 1; i < n; i++) {
        if(current_sum + arr[i] <= x) {
            current_sum += arr[i];
        } else {
            count_subarrays++;
            current_sum = arr[i];
        }
    }
    return count_subarrays <= k;
}
int32_t main() {
  ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
  cin >> n >> k;
  for (int i = 0; i < n; i++) cin >> arr[i];

  //sort(arr, arr + n);
  long long l = 1, r = 2e14, ans = 0;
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