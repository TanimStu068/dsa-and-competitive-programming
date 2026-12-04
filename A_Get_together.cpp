#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
vector<pair<double, double>> arr(N);
double total_distance, avg = 0.0, sum = 0.0;
int n;
bool f(double t) {
    double answer;
    for(auto &x : arr) {
        answer += (1.0 * x.second * t);
    }
    return answer >= total_distance;
}
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    cin >> n;
    for(int i = 0; i < n; i++) {
        double a, b;
        cin >> a >> b;
        arr.push_back({a, b});
    }
    for(auto &x : arr) {
        sum += x.first;
    }
    avg = sum / n;
    for(auto &x : arr) {
        if(x.first > 0) {
            total_distance += abs(avg - x.first);
        } else {
            total_distance += abs(avg + abs(x.first));
        }
       // total_distance += abs(avg - x.first);
    }
    double l = 0.0, r = 1e9, ans = 0.0;
    int it = 100;
    while(it--) {
        double mid = l + (r - l) / 2.0;
       // cout << fixed << setprecision(5) << mid << endl;
        if(f(mid)) {
           // cout << fixed << setprecision(5) << mid << endl;
            ans = mid;
            r = mid;
        } else {
            l = mid;
        }
    }
    cout << ans << '\n';
    return 0;
}