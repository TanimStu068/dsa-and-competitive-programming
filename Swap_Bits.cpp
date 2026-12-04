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

    long long sum = 0;
    for (int i = 0; i < 32; i += 2) {
        int kth_bit = n & (1LL << i);
        int kth_bit_plus_one = n & (1LL << (i + 1));
        swap(kth_bit, kth_bit_plus_one);

        if (kth_bit) {
            sum += (1LL << i);
        }
        if (kth_bit_plus_one) {
            sum += (1LL << (i + 1));
        }
    }
    cout << sum << '\n';
  }
 
  return 0;
}