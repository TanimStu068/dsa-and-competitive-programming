#include<bits/stdc++.h>
using namespace std;
const int N = 1e4 + 9;
int arr[N];
int n, k;
bool f(double x) {
    int count_pieces = 0;
    for(int i = 0; i < n; i++) {
        count_pieces += int(arr[i] / x);
    }
    return count_pieces >= k;
}
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    cin >> n >> k;
    for(int i = 0; i < n; i++) cin >> arr[i];

    double l = 0.0, r = 2e9 , ans = 0.0, it = 100;
    while(it--) {
        double mid = l + (r - l) / 2.0;
        if(f(mid)) {
            ans = mid;
            l = mid;
        } else {
            r = mid;
        }
    }
    cout << fixed << setprecision(10) << ans << '\n';
    return 0;
}