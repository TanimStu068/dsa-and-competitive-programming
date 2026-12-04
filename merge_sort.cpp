//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e5 + 9;
vector<int> merge(vector<int> l, vector<int> r) {
    vector<int> ans;
    int i  = 0, j = 0;
    while(i < l.size() && j < r.size()) {
        if(l[i] < r[j]) {
            ans.push_back(l[i]);
            i++;
        } else {
            ans.push_back(r[j]);
            j++;
        }
    }
    while(i < l.size()) {
        ans.push_back(l[i]);
        i++;
    }
    while(j < r.size()) {
        ans.push_back(r[j]);
        j++;
    }
    return ans;
}
int arr[N];
vector<int> merge_sort(int l, int r) {
    if(l == r) return vector<int>({arr[l]});
    int mid = (l + r) / 2;
    return merge(merge_sort(l, mid), merge_sort(mid + 1, r));
}
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  for(int i = 1; i <= n; i++) cin >> arr[i];

  auto ans = merge_sort(1, n);
  for(auto x : ans) cout << x << ' ';
  cout << '\n';
  return 0;
}