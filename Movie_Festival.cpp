//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  vector<pair<int,int>> movies(n);

  for(int i = 0; i < n; i++) {
    cin >> movies[i].first >> movies[i].second;
  }
  sort(movies.begin(), movies.end(), [](auto &a, auto &b) {
        return a.second < b.second;
  });

  int count = 0;
  long long last_end = 0;
  for(auto &m : movies) {
    if(m.first >= last_end) {
        count++;
        last_end = m.second;
    }
  }
  cout << count << '\n';
 
  return 0;
}