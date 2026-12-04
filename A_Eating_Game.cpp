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
    int mx = *max_element(arr, arr + n);
    int answer = 0;
    for (int i = 0; i < n; i++) {
        if (mx == arr[i]) {
            answer++;
        }
    }
    cout << answer << '\n';
  }
 
  return 0;
}