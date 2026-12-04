//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int lower_bound_search(int arr[], int n, int x) {
    int low = 0, high = n; // search range [low, high)
    while (low < high) {
        int mid = (low + high) / 2;
        if (arr[mid] < x) {
            low = mid + 1;   
        } else {
            high = mid;      
        }
    }
    return low; 
}

int32_t main() {
  w_fast;
  int t;
  cin >> t;
  while(t--) {
    int n, c;
    cin >> n >> c;
    int arr[n];
    for(int i = 0; i < n; i++) cin >> arr[i];
    for(int i = 0; i < n; i ++) {
       sort(arr, arr + n);
       if(binary_search(arr, arr + n, c)) {
         arr[lower_bound_search(arr, n, c)] = 0;
         c /= 2;
       }
       else if(lower_bound_search(arr, n, c) - 1 != 0) {
         arr[lower_bound_search(arr, n, c) - 1] = 0;
         c /= 2;
       }
    }
    int cnt = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] != 0) cnt++;
    }
    cout << cnt << '\n';
  }
 
  return 0;
}