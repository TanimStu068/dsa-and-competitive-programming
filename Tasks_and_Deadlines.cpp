//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;

  vector<pair<int, int>> tasks(n);

  for(int i = 0; i < n; i++) {
    cin >> tasks[i].first >> tasks[i].second;
  }
  sort(tasks.begin(), tasks.end());

  long long time = 0, rewards = 0;
  for(auto [a, d] : tasks) {
    time += a;
    rewards += (long long)d - time;
  }
  cout << rewards << '\n';
  return 0;
}