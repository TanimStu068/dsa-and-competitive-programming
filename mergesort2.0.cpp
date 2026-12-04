//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
vector<int> a;
vector<int> merge(vector<int> &left, vector<int> &right) {
    int n = left.size(), m = right.size();
    int i = 0, j = 0;
    vector<int> ans;
    while(i < n && j < m) {
        if(left[i] < right[j]) {
            ans.push_back(left[i++]);
        } else {
            ans.push_back(right[j++]);
        }
    }
    while(i < n) ans.push_back(left[i++]);
    while(j < m) ans.push_back(right[j++]);
    return ans;
}
vector<int> mergeSort(int l, int r) {
    if(l == r) return {a[l]};
    int mid = l + (r - l) / 2;
    vector<int> left = mergeSort(l, mid);
    vector<int> right = mergeSort(mid + 1, r);
    return merge(left, right);
}
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  a.resize(n);
  for(int i = 0; i < n; i++) cin >> a[i];
  vector<int> ans = mergeSort(0, n - 1);
  for(auto x : ans) cout << x << " ";
  cout << endl;
 
  return 0;
}