#include<bits/stdc++.h>
using namespace std;
const int N = 2e4 + 9;
int arr[N], n, k;
bool f(int x) {
  int count =  1, ans = 0;  
  for(int i = 1; i < n; i++) {
    if(ans + (arr[i] - arr[i-1]) == x) {
        count++;
        ans = 0;
    } 
    else if(ans + (arr[i] - arr[i-1]) < x) {
        ans += (arr[i] - arr[i-1]);
    } else {
        count++;
        ans = 0;
    }
  }
  return count >= k;
}
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    cin >> n >> k;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    int l = 1, r = 1e9, ans = 0;
    while(l <= r) {
        int mid = l + (r - l) / 2;
        if(f(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
     cout << ans << '\n';
    return 0;
}