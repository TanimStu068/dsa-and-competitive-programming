#include<bits/stdc++.h>
using namespace std;
double c;
double f(double x) {
    return (x * x + sqrt(x)) >= c;
}
int32_t main() {

    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    cin >> c;
    double l = 0, r = 1e5, ans = 0;
    int i = 100;

    while(i--) {
        double mid = l + (r - l) / 2;
        if(f(mid)) {
            ans = mid;
            r = mid;
        } else {
            l = mid;
        }
    }
    cout << fixed << setprecision(10) << ans << '\n';
    return 0;
}