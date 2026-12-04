// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast             \
  ios::sync_with_stdio(0); \
  cin.tie(0);              \
  cout.tie(0)
int32_t main()
{
  w_fast;
  int n;
  cin >> n;

  int cubes[n];
  for (int i = 0; i < n; i++)
  {
    cin >> cubes[i];
  }
  vector<int> tops;
  for (auto x : cubes)
  {
    int l = 0, r = (int)tops.size();
    while (l < r)
    {
      int mid = l + (r - l) / 2;
      if (tops[mid] > x)
        r = mid;
      else
        l = mid + 1;
    }
    if (r == (int)tops.size())
    {
      tops.push_back(x);
    }
    else
    {
      tops[r] = x;
    }
  }
  cout << tops.size() << '\n';
  return 0;
}