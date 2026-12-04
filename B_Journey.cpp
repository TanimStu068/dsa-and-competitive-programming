#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N], s, n;
bool f(int x) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += (arr[i] / x);
    }
    return sum >= s; 
}
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    cin >> n;
    for(int i = 0; i < n; i++) cin >> arr[i];
    long long l = 0, r = 1e9, ans = -1;
    while(l <= r) {
        int mid = l + (r - l) / 2;
        if(f(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << ans << '\n';
    return 0;
}