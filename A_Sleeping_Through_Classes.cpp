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
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        int ctn = 0;
        for (int i = 0; i < n;)
        {
            if (s[i] == '1')
            {
                i += k + 1;
            }
            else
            {
                ctn++;
                i++;
            }
        }
        cout << ctn << '\n';
    }

    return 0;
}