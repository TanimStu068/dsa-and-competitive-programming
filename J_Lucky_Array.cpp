//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int arr[n + 1];
  for (int i = 1; i <= n; i++) {
    cin >> arr[i];
  }
  int mn = INT_MAX;
  for (int i = 1; i <= n; i++) {
    if (arr[i] < mn) {
        mn = arr[i];
    }
  }
  int count = 0;
  for (int i = 1; i <= n; i++) {
    if (arr[i] == mn) {
        count++;
    }
  }
  cout << ((count & 1) ? "Lucky" : "Unlucky") << '\n';
 
  return 0;
}