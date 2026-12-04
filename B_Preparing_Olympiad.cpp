// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
int32_t main()
{
    w_fast;
    int n;
    long long l, r, x;
    cin >> n >> l >> r >> x;

    vector<int> c(n);
    for (int i = 0; i < n; i++)
    {
        cin >> c[i];
    }

    int ans = 0;

    for (int mask = 0; mask < (1 << n); mask++)
    {

        long long sum = 0;
        int mn = INT_MAX;
        int mx = INT_MIN;
        int cnt = 0;

        for (int i = 0; i < n; i++)
        {
            if (mask & (1 << i))
            {
                cnt++;
                sum += c[i];
                mn = min(mn, c[i]);
                mx = max(mx, c[i]);
            }
        }

        if (cnt < 2)
            continue;

        if (sum >= l && sum <= r && mx - mn >= x)
        {
            ans++;
        }
    }
    cout << ans << endl;

    return 0;
}