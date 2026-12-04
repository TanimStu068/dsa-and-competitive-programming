#include <bits/stdc++.h>
using namespace std;

const int N = 107;
char a[N][N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }

    int x, y;
    cin >> x >> y;

    bool ok = true;

    for (int i = x - 1; i <= x + 1; i++) {
        for (int j = y - 1; j <= y + 1; j++) {

            if (i == x && j == y) continue; // skip the cell itself

            if (i >= 1 && i <= n && j >= 1 && j <= m) {
                if (a[i][j] != 'x') {
                    ok = false;
                }
            }
        }
    }

    cout << (ok ? "yes" : "no") << '\n';

    return 0;
}