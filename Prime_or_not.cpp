//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  long long n, i;
  cin >> n;

   if (n < 2) {
        cout << "No\n";
        return 0;
    }

  for (i = 2; 1LL * i * i <= n; i++) {
    if (n % i == 0) {
       cout << "No\n";
       return 0;
    }
  }
  cout << "Yes\n";
 }