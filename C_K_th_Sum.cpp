#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int a[N], b[N], n, k;
int findIndex(long long y) {
    long long it = upper_bound(b + 1, b + n + 1, y) - b - 1;
    return it;
}
bool f(long long x) {
    long long answer = 0;
    for (int i = 1; i <= n; i++) {
        if(x > a[i]) {
            answer += findIndex(x - a[i]); 
        }
    }
    return answer >= k;
}
int32_t main() {
  ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
  cin >> n >> k;
  for(int i = 1; i <= n; i++) cin >> a[i];
  for(int i = 1; i <= n; i++) cin >> b[i];

  sort(a + 1, a + n + 1);
  sort(b + 1, b + n + 1);

  long long l = 1, r = 1e18, ans = 0;
  while(l <= r) {
    long long mid = l + (r - l) / 2;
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