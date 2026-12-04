//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int t;
  cin >> t;
  while(t--) {
    int n;
    cin >> n;
    int tmp, sum = 0;
    for(int i = 0; i < n; i++) {
        cin >> tmp;
        sum += tmp + (tmp == 0);
    }
    cout << sum << '\n';
  }
  return 0;
}