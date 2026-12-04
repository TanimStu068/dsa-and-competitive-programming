// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)

const int N = 1005;
int a[N][N], d[N][N], prefix[N][N];
int32_t main()
{
    w_fast;
    int row, column;
    cin >> row >> column;

    int q;
    cin >> q;
    while (q--)
    {
        int x1, y1, x2, y2, k;
        cin >> x1 >> y1 >> x2 >> y2 >> k;

        d[x1][y1] += k;
        d[x1][y2 + 1] -= k;
        d[x2 + 1][y1] -= k;
        d[x2 + 1][y2 + 1] += k;
    }
    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= column; j++)
        {
            prefix[i][j] = prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1] + d[i][j];
        }
    }
    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= column; j++)
        {
            cout << prefix[i][j] << ' ';
        }
        cout << '\n';
    }
    return 0;
}