// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 10;
int arr[N], n, k;

#define w_fast             \
  ios::sync_with_stdio(0); \
  cin.tie(0);              \
  cout.tie(0)
int32_t main()
{
  w_fast;
  cin >> n >> k;

  map<int, int> mp;
  for (int i = 1; i <= n; i++)
  {
    cin >> arr[i];
  }
  for (int i = 1; i <= n; i++)
  {
    if (mp.find(k - arr[i]) != mp.end())
    {
      cout << mp[k - arr[i]] << " " << i << '\n';
      return 0;
    }
    mp[arr[i]] = i;
  }
  cout << "IMPOSSIBLE" << '\n';
  return 0;
}