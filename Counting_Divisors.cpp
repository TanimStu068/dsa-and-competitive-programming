//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e6 + 7;
int divisors[N];
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  
  int arr[n], result[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  for (int i = 1; i <= N; i++) {
    for (int j = i; j <= N; j += i) {
        divisors[j]++;
    }
  }
  for (int i = 0; i < n; i++) {
     cout << divisors[arr[i]] << '\n';
  }
  return 0;
}