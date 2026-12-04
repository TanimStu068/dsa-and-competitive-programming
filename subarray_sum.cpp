// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
using ll = long long;
const int N = 1e5 + 9;
int a[N];
int32_t main()
{
    w_fast;
    int n;
    ll s;
    cin >> n >> s;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    int ans = 0;
    int r = 1;
    ll sum = 0;
    for(int l = 1; l <= n; l++) 
    {
        while(r <= n && sum + a[r] <= s) 
        {
            sum += a[r];
            r++;
        }
        ans = max(ans, r - l);
        sum -= a[l];
    }
    cout << ans << '\n';
    return 0;
}