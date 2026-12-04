// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
const int N = 1e5 + 7;
int l[N], r[N], d[N], operations[N];
long long a[N], diff[N];
int32_t main()
{
    w_fast;
    int n, m, k;
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++)
    {
        diff[i] = a[i] - a[i - 1];
    }
    // li, ri, di
    for (int i = 1; i <= m; i++)
    {
        cin >> l[i] >> r[i] >> d[i];
    }
    for (int i = 1; i <= k; i++)
    {
        int x, y;
        cin >> x >> y;
        operations[x] += 1;
        operations[y + 1] -= 1;
    }
    for (int i = 1; i <= m; i++)
    {
        operations[i] += operations[i - 1];
    }

    for (int i = 1; i <= m; i++)
    {
        diff[l[i]] += (1LL * d[i] * operations[i]);
        diff[r[i] + 1] -= (1LL * d[i] * operations[i]);
    }
    for (int i = 1; i <= n; i++)
    {
        a[i] = a[i - 1] + diff[i];
        cout << a[i] << ' ';
    }
    cout << '\n';

    return 0;
}