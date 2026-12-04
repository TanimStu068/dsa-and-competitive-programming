#include<bits/stdc++.h>
using namespace std;
int n, x, y;
bool f(long long p) {
    p -= min(x, y);
    if(p < 0) return false;
    return (p / x) + (p / y) >= (n - 1);
}
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    cin >> n >> x >> y;
    long long l = 0, r = 1LL * max(x, y) * n, ans = 0;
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