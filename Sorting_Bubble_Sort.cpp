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
  for(int i = 0; i < n; i++) cin >> arr[i];
  int cnt = 0;
  for(int i = 0; i < n; i++) {
    for(int j = 0; j < n - i - 1; j++) {
        if(arr[j] > arr[j + 1]) {
            cnt++;
            swap(arr[j], arr[j + 1]);
        }
    }
  }
  cout << "Array is sorted in " << cnt << " swaps.\n";
  cout << "First Element: " << arr[0] << '\n';
  cout << "Last Element: " << arr[n - 1] << '\n';
  return 0;
}