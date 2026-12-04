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
        int arr[n];
        map<int, int> freq;
        for (int i = 1; i <= n; i++)
        {
            cin >> arr[i];
            freq[arr[i]]++;
        }
        int ans = 0;
        for (int k = 1; k <= n; k++)
        {
            int cnt = 0;
            for (auto [val, f] : freq)
            {
                if (f >= k)
                {
                    cnt++;
                }
            }
            ans = max(ans, cnt * k);
        }
        cout << ans << '\n';
    }
    return 0;
}