//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
 int singleNonDuplicate(vector<int>& nums) {
    int hsh[100005] = {};
    int prefixsum[100005] = {};
    int index = 0;
    for(int i = 0; i < nums.size(); i++) {
        hsh[nums[i]]++;
    }
    for(int i = 0; i < 100005; i++) {
      if(hsh[i] != 0) {
        index = i;
        break;
      }
    }
    prefixsum[index] = hsh[index];
    for(int i = index + 1; i < 100005; i++) {
      prefixsum[i] = prefixsum[i - 1] + hsh[i];
    }

    int l = 0, r = 1e5, ans = 0;
  while(l <= r) {
    int mid = l + (r - l) / 2;
    if(prefixsum[mid] % 2 != 0) {
      ans = mid;
      r = mid - 1;
    } else {
      l = mid + 1;
    }
  }
  return ans;
}
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  vector<int> nums(n);
  for(int i = 0; i < n; i++) {
    cin >> nums[i];
  }
  int answer = singleNonDuplicate(nums);
  cout << answer << endl;
  return 0;
}