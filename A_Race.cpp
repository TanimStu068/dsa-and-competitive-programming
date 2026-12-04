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
    int t;
    cin >> t;
    while (t--)
    {
        int a, x, y;
        cin >> a >> x >> y;
        int l = min(x, y), r = max(x, y);
        if(a < l || a > r) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}