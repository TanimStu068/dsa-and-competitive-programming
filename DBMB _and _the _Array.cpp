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
    int n, s, x, sum = 0;
    cin >> n >> s >> x;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    ((s < sum) || ((s - sum) % x != 0)) ? cout << "NO\n" : cout << "YES\n";
  }
  return 0;
}