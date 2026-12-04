//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e6 + 7;
int a[N], sum_of_divisors[N];
bool isPrime(int x) {

    if (x == 1) {
        return false;
    }

    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return false;
        }
    }
    return true;
}
int32_t main() {
  w_fast;
  int t;
  cin >> t;

  for (int i = 1; i <= N; i++) {
        for (int j = i; j <= N; j += i) {
            sum_of_divisors[j] += i;
        }
     }

  while (t--) {
    int a, b;
     cin >> a >> b;
     int count = 0;
     for (int i = a; i <= b; i++) {
        if (isPrime(sum_of_divisors[i])) {
            count++;
        } 
     }
    cout << count << '\n';
  }
 
  return 0;
}