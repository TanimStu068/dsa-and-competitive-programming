//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int t;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;

    int arr[n + 1];
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
    }

    int mn = INT_MAX;
    for (int i = 1; i <= n; i++) {
        int sum;
        for (int j = i + 1; j <= n; j++) {
           mn = min(mn, arr[i] + arr[j] + j - i);
        }
    }
    cout << mn << '\n';
  }

  return 0;
}