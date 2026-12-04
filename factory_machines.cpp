#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
int n;
long long t;
int k[N];

bool can_make(long long time) {
    long long total = 0;
    for (int i = 0; i < n; i++) {
        total += time / k[i];
        if (total >= t) return true; 
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> t;
    for (int i = 0; i < n; i++) {
        cin >> k[i];
    }

    long long l = 1, r = 1e18, ans = -1;

    while (l <= r) {
        long long mid = l + (r - l) / 2;
        if (can_make(mid)) {
            ans = mid;
            r = mid - 1;  // try smaller time
        } else {
            l = mid + 1;  // need more time
        }
    }

    cout << ans << '\n';
    return 0;
}
