//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int MAX = 1e6;
int cnt[MAX + 1];
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int arr[n]; 
  for(int i = 1; i <= n; i++) {
    cin >> arr[i];
    cnt[arr[i]]++;
  }
  for(int i = 1; i <= MAX; i++) {
    for(int j = 1; j <= cnt[i]; j++) {
        cout << i << ' ';
    }
  }
  return 0;
}