//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 2e5 + 10;
int arr[N], n, k;
int32_t main() {
  w_fast;
  cin >> n >> k;
  for(int i = 0; i < n; i++) cin >> arr[i];

  unordered_map<long long, int> seen;
  long long sum = 0, prefixsum_count = 0;
  seen[0] = 1;
  for(int i = 0; i < n; i++) {
    sum += arr[i];
    prefixsum_count += seen[sum - k];
    seen[sum]++;
  }
  cout << prefixsum_count << '\n';
  return 0;
}