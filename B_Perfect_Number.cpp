#include<bits/stdc++.h>
using namespace std;
const int N = 1e4;
vector<int> arr;
int n;
bool isPerfect(int y) {
    int sum = 0;
    while (y != 0) {
        sum += y % 10;
        y /= 10;
    }
    return sum == 10;
}
bool f(int x) {
    auto count = upper_bound(arr.begin(), arr.end(), x) - arr.begin();
    return count >= n;
}
int32_t main() {
  ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
  cin >> n;

  for(int i = 19; arr.size() <= 10000; i++) {
    if(isPerfect(i)) arr.push_back(i);
  }
  int l = 1, r = 2e8, ans = 0;
  while (l <= r) {
    int mid = l + (r - l) / 2;   
    if(f(mid)) {
        ans = mid;  
        r = mid - 1;
    } else {
        l = mid + 1;
    }
  }
  cout << ans << '\n';
  return 0;
}