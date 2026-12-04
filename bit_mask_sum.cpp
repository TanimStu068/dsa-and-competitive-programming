//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  long long s;
  cin >> n >> s;
  int a[n];
  for (int i = 0; i < n; i++) {
     cin >> a[i];
  }
  bool found = false;
  for (int mask = 0; mask < (1 << n); mask++) {
            long long sum = 0;

    for (int i = 0; i < n; i++) {
        if (n & (1LL << i)) {
            sum += a[i];
        }
    }
    if (sum == s) {
        found = true;
        break;
    }
  }
  if (found) {
    cout << "Yes\n";
  } else {
    cout << "No\n";
  }
 
  return 0;
}