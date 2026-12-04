#include <bits/stdc++.h>
using namespace std;
int solve() {
    int m, a, b, c;
    cin  >> m >> a >> b >> c;
    int ans = 0, remains = 0;
    if(m > a) {
        ans += a;
        remains += (m - a);
    } 
    else {
        ans += m;
        remains += 0;
    }
    if(m > b) {
        ans += b;
        remains += (m - b);
    }
    else {
        ans += m;
        remains += 0;
    }
    if(remains < c) {
        ans += remains;
    } else {
        ans += c;
    }
    return ans;
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        cout << solve() << '\n';
    }
}