#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 9;
int arr[N], n, k;

bool f(long long x) {
    int count = 1;
    long long last_pos = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] - last_pos >= x) {
            count++;
            last_pos = arr[i];
        }
    }
    return count >= k;
}

int32_t main() {
    ios_base :: sync_with_stdio(false); 
    cin.tie(NULL); cout.tie(NULL);
    
    int t;
    cin >> t;
    while(t--) {
        cin >> n >> k;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    
    long long l = 1, r = 1e14, ans = 0;
    while(l <= r) {
        long long mid = l + (r - l) / 2;
        if(f(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << ans << '\n';
    }
    return 0;
}
