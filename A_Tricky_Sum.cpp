// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
#define ll long long

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
int32_t main()
{
    w_fast;
    int t;
    cin >> t;

    while (t--)
    {
        ll n;
        cin >> n;

        ll total_sum = 1LL * (n * (n + 1) / 2);
        ll p = 1;
        while (1LL * p * 2 <= n)
            p = 1LL * p * 2;
        ll sumpow2 = (1LL * 2 * p) - 1;
        ll ans = total_sum - 1LL * 2 * sumpow2;

        cout << ans << '\n';
    }

    return 0;
}