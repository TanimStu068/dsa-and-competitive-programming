#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        long long x, y, n, k;
        cin >> x >> y >> n;
        k = (n - y) / x * x + y;
        cout << k << '\n';
    }
}