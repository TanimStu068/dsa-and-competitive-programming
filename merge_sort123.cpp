//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;
int n, arr[N], b[N];
void solve(int l, int r) {
    if(l >= r) return;
    int mid = l + (r - l) / 2;
    solve(l, mid);
    solve(mid + 1, r);

    int left_ptr = l, right_ptr = mid + 1, index = l;
    while(left_ptr <= mid && right_ptr <= r) {
        if(arr[left_ptr] <= arr[right_ptr]) b[index++] = arr[left_ptr++];
        else b[index++] = arr[right_ptr++];
    }
    while(left_ptr <= mid) b[index++] = arr[left_ptr++];
    while(right_ptr <= r) b[index++] = arr[right_ptr++];
    for(int i = l; i <= r; i++) {
        arr[i] = b[i];
    }
}
int32_t main() {
  w_fast;
  cin >> n;
  for(int i = 1; i <= n; i++) cin >> arr[i];
  solve(1, n);
  for(int i = 1; i <= n; i++) {
    cout << arr[i] << ' ';
  }
  cout << '\n';
  return 0;
}