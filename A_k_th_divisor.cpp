//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  long long n, k;
  cin >> n >> k;

  vector<long long> divisors;
  for (int i = 1; 1LL * i * i <= n; i++) {
    if (n % i == 0) {
        divisors.push_back(i);
        if (i != n / i) {
            divisors.push_back(n / i);
        }
    }
  }
  sort (divisors.begin(), divisors.end());
  if (k > divisors.size()) {
    cout << -1 << '\n';
  } else {
      cout << divisors[k - 1] << '\n';
  }
  return 0;
}