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

  int i = 1, j = 1;
  vector<int> answer;
  while (i <= n && j <= m) {
    if (a[i] <= b[j]) {
       answer.push_back(a[i]);
       i++;
    } else {
       answer.push_back(b[j]);
       j++;
    }
  }
  
  while (i <= n) {
    answer.push_back(a[i]);
    i++;
  }
  while (j <= m) {
    answer.push_back(b[j]);
    j++;
  }
  for (int x : answer) {
    cout << x << ' ';
  }
  return 0;
}