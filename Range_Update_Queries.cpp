//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 2e5 + 9;
int a[N], d[N];
vector<int> answer;

int32_t main() {
  w_fast;
  int n, q;
  cin >> n >> q;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
  }
  for (int i = 1; i <= n; i++)
  {
    d[i] = a[i] - a[i - 1];
  }
  while (q--) 
  {
    int x;
    cin >> x;
    int ans = 0;
    if (x == 1) {
        int a, b, u;
        cin >> a >> b >> u;
        d[a] += u;
        d[b + 1] -= u;
    } else {
        int k;
        cin >> k;
        answer.push_back(k);
    } 
  }
  for (int i = 1; i <= n; i++) {
    a[i] = a[i - 1] + d[i];
  }
 
 
  return 0;
}