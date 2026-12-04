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
  for(int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  sort(arr, arr + n);
  
  long long middle =  n / 2, total_cost = 0;
  for(int i = 0; i < n; i++) {
    total_cost += abs(arr[middle] - arr[i]);
  }
  
  cout << total_cost << '\n';
  return 0;
}