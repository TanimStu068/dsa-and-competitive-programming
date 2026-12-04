//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int> x, pair<int,int> y) {
    if(x.second != y.second) {
        return x.second < y.second;
    }
    return x.first < y.first;
}
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  vector<pair<int,int>> v = {{1, 2}, {2, 4}, {3, 5}, {6, 9}};
  sort(v.begin(), v.end(), [](pair<int,int> x, pair<int,int> y) {
    if(x.second != y.second) {
        return x.second < y.second;
    }
    return x.first < y.first;
  });
 
  return 0;
}