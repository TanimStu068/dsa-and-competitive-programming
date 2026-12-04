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
        int n, j, k, mx = 0;
        cin >> n >> j >> k;
        vector<int> arr(n + 1);
        for (int i = 1; i <= n; i++)
        {
            cin >> arr[i];
            mx = max(mx, arr[i]);
        }
        cout << (k > 1 || mx == arr[j] ? "YES\n" : "NO\n");
    }
    return 0;
}