//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;
int arr[N], n, m, query[N], prefix_sum[N];
// bool f(int q, int mid) {
//     int end = 0, start = 0;
//     for(int i = 1; i <= mid; i++) {
//       end += arr[i];
//     }
//     start = end - arr[mid] + 1;


// }
int32_t main() {
  w_fast;
  cin >> n;
  for(int i = 1; i <= n; i++) cin >> arr[i];

  cin >> m;
  for(int i = 1; i <= m; i++) cin >> query[i];

  prefix_sum[1] = arr[1];

  for(int i = 2; i <= n; i++) {
    prefix_sum[i] = arr[i] + prefix_sum[i - 1];
  }
  
  for(int i = 1; i <= m; i++) {
      int l = 1, r = n, ans = 0;
    while(l <= r) {
      int mid = l + (r - l) / 2;
      int start = 0, end = 0;

      end = prefix_sum[mid];
      start = prefix_sum[mid] - arr[mid] + 1;

      if(start <= query[i] && query[i] <= end) {
        ans = mid;
        break;
      } else if(start > query[i]) {
        r = mid - 1;
      } else {
        l = mid + 1;
      }
    }
    cout << ans << '\n';
  }
 
  return 0;
}