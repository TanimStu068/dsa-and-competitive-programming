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
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    bool flag = true;
    for (int i = 0; i < n - 1; i++) {
        if ((arr[i] % 2 == 0 && arr[i+1] % 2 == 0) || (arr[i] % 2 != 0 && arr[i+1] % 2 != 0)) {
            flag = false;
            break;
        }
    }
    (flag) ? cout << "YES\n" : cout << "NO\n";
  }
 
  return 0;
}