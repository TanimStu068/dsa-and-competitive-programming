//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 2e5 + 10;
int arr[N], n;
int32_t main() {
  w_fast;
  cin >> n;
  for(int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  map<int, int> modCount;
  modCount[0] = 1;
  long long sum = 0, count = 0;
  for(int i = 0; i < n; i++) {
    sum += arr[i];
    int mod = ((sum % n) + n) % n;
    count += modCount[mod];
    modCount[mod]++;
  }
  cout << count << '\n';
  return 0;
}