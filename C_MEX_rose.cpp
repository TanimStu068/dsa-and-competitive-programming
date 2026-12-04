// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
const int N = 2e5 + 9;
int a[N], freq[N];
int32_t main()
{
    w_fast;
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            freq[a[i]]++;
        }
        int cnt = 0, mex = -1, element = -1;
        for (int i = 0; i <= n; i++)
        {
            if (freq[i] == 0)
            {
                // cnt++;
                mex = i;
                break;
            }
        }
        if (mex == k)
        {
            cnt = 0;
        }
        else
        {
            set<int> s;

            for (int i = 0; i < k; i++)
            {
                if (freq[i] == 0)
                {
                    cnt++;
                }
            }
            if(freq[k] > 0) {
                cnt -= cnt - freq[k];
            }
        }
        cout << cnt << endl;
        // if (cnt == 1 && mex == k)
        // {
        //     cout << 0;
        // }
        // else
        // {
        //     cout << cnt;
        // }
        // cout << '\n';
        for (int i = 0; i <= n; i++)
            freq[i] = 0;
    }

    return 0;
}