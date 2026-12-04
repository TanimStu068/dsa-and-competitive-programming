#include<bits/stdc++.h>
using namespace std;
int n, k;
bool f(long long x) {
    long long not_divisable = x - (x / n);
    return not_divisable >= k;
}
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    int t;
    cin >> t;
    while(t--) {
        cin >> n >> k;
        long long l = 1, r = 2e18, ans = 0;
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
        //return 0;
    }
}