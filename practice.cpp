//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 100;
int d[N];
bool isPrime(long long n) {
    if (n == 1) return false;
    for (int i = 2; 1LL * i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
int32_t main() {
  w_fast;

  for (int i = 1; i < N; i++) {
    for (int j = i; j < N; j += i) {
       d[j]++;
    }
  }
  cout << "Prime : \n";
  for (int i = 1; i <= N; i++) {
    if (d[i] == 2) {
      cout << d[i] << '\n';
    }
  }
  cout << "All : \n";
  for (int i = 1; i <= N; i++) {
    cout << d[i] << '\n';
  }

//   vector<long long> d;
//   for (int i = 1; 1LL * i * i <= n; i++) {
//      if (n % i == 0) {
//         d.push_back(i);
//         if (i != n / i) d.push_back(n / i);
//      }
//   }
//   sort(d.begin(), d.end());
//   for (auto x : d) {
//     cout << x << '\n';
//   }
//   cout << '\n';

  return 0;
}