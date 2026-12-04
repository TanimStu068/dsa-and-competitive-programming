//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int arr[n+1];
  for(int i = 1; i <= n; i++) cin >> arr[i];

  for(int i = 1; i <= n - 1; i++) {
    for(int j = 1; j < n; j++) {
        if(arr[j] > arr[j + 1]) {
            swap(arr[j], arr[j + 1]);
        }
    }
  }
  return 0;
}