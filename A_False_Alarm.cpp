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
        int n, x;
        cin >> n >> x;
        int arr[n + 1];
        for (int i = 1; i <= n; i++)
            cin >> arr[i];
        int first_index_of_one = 0, last_index_of_one = 0;
        for (int i = 1; i <= n; i++)
        {
            if (arr[i] == 1)
            {
                first_index_of_one = i;
                break;
            }
        }
        for (int i = n; i >= 1; i--)
        {
            if (arr[i] == 1)
            {
                last_index_of_one = i;
                break;
            }
        }
        if (x < (last_index_of_one - first_index_of_one + 1))
        {
            cout << "NO\n";
        }
        else
        {
            cout << "YES\n";
        }
    }
    return 0;
}