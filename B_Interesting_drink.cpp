//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int lower_bound_search(int arr[], int x, int n) {
    int l = 1, r = n, ans = 0;
    while(l <= r) {
        int mid = l + (r - l) / 2;
        if(arr[mid] <= x) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    //cout << "query : " << x << "ans : " << ans << endl;
    return ans;
}
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int arr[n];
  for(int i = 1; i <= n; i++) cin >> arr[i];
  int q;
  cin >> q;
  int query[q];
  for(int i = 0; i < q; i++) cin >> query[i];
  sort(arr + 1, arr + n + 1);
  for(int i = 0; i < q; i++) {
    cout << lower_bound_search(arr, query[i], n) << '\n';
  }
  return 0;
}