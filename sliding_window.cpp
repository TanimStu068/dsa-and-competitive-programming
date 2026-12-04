// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
const int N = 1e5 + 9;
int a[N];
struct DS
{
    multiset<int> se;
    DS() {}
    void insert(int x)
    {
        se.insert(x);
    }
    void erase(int x)
    {
        se.erase(se.find(x));
    }
    int get_max()
    {
        return *(--se.end());
    }
} ds;

int32_t main()
{
    w_fast;
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++)
    {
        ds.insert(a[i]);
        if (i >= k)
        {
            cout << ds.get_max() << ' ';
            ds.erase(a[i - k + 1]);
        }
    }
    return 0;
}