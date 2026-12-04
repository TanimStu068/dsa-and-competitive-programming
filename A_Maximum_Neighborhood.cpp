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
        int arr[n + 2][n + 2];
        int k = 1;
        for (int i = 0; i < n + 2; i++)
        {
            for (int j = 0; j < n + 2; j++)
            {
                if (i == 0 || j == 0 || i == n + 1 || j == n + 1)
                {
                    arr[i][j] = 0;
                }
                else
                {
                    arr[i][j] = k++;
                }
            }
        }
        int maximum = INT_MIN;
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                int sum = arr[i][j] + arr[i - 1][j] + arr[i + 1][j] + arr[i][j - 1] + arr[i][j + 1];
                maximum = max(maximum, sum);
            }
        }
        cout << maximum << '\n';
    }
    return 0;
}