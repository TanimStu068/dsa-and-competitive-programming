#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N], n, k;
bool f(int x) {
    long long answer = 0;
    for(int i = (n/2)+1; i<= n; i++) {
        if(x > arr[i]) {
            answer += x - arr[i];
        }
    }
    return answer <= k;
}
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    cin >> n >> k;
    for(int i = 1; i <= n; i++) cin >> arr[i];
    long long l = 1, r = 2e9, ans = 0, mid;
    sort(arr + 1, arr + n + 1);
    while (l <= r) {
         mid = l + (r - l) / 2;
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