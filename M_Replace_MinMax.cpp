//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  int mx = INT_MIN;
  int mn = INT_MAX;
  int mn_idx = 0, mx_idx = 0;
  for (int i = 0; i < n; i++) {
    if (arr[i] < mn) {
        mn = arr[i];
        mn_idx = i;
    }
    if (arr[i] > mx) {
        mx = arr[i];
        mx_idx = i;
    }
  }
   swap(arr[mn_idx], arr[mx_idx]);
  
  for (int i = 0; i < n; i++) {
    cout << arr[i] << ' ';
  }
 
  return 0;
}