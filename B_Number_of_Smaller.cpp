//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;
int a[N], b[N];
int32_t main() {
  w_fast;
  int n, m;
  cin >> n >> m;
  
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  for (int i = 1; i <= m; i++) {
    cin >> b[i];
  }
  int j = 1;
  int count = 0;
  for (int i = 1; i <= m; i++) {
     while (j <= n && a[j] < b[i]) {
        count++;
        j++;
     }
     cout << count << ' ';
  }
  return 0;
}