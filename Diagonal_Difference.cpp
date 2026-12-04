#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[n + 1][n + 1];

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    int d1 = 0, d2 = 0;

    for (int i = 1; i <= n; i++) {
        d1 += a[i][i];
        d2 += a[i][n - i + 1];
    }

    cout << abs(d1 - d2) << '\n';

    return 0;
}