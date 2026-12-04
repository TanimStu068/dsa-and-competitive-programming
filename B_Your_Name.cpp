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
        int n;
        cin >> n;
        string s, t;
        cin >> s >> t;

        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        cout << ((s == t) ? "YES" : "NO") << '\n';
    }

    return 0;
}