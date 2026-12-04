//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int t;
  cin >> t;

  for(int i = 1; i <= t; i++) {
    int n, k;
    cin >> n >> k;
    cout << "Case " << i << ":" << '\n';
    int arr[n];
    for(int i = 0; i < n; i++) cin >> arr[i];

    while(k--) {
        int x, y;
        cin >> x >> y;

        cout << (upper_bound(arr, arr + n, y) - arr) - (lower_bound(arr, arr + n, x) - arr) << '\n';
    }
  }
  return 0;
}