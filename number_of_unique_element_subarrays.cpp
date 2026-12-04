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
    map<int, int> freq;
    int distinct = 0;

    void insert(int x)
    {
        if (freq[x] == 0)
            distinct++;
        freq[x]++;
    }
    void erase(int x)
    {
        freq[x]--;
        if (freq[x] == 0)
        {
            distinct--;
        }
    }
    int get_distinct()
    {
        return distinct;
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
    unordered_map<int, int> freq;
    for (int i = 1; i <= n; i++)
    {
        ds.insert(a[i]);
        if (i >= k)
        {
            cout << ds.get_distinct() << ' ';
            ds.erase(a[i - k + 1]);
        }
    }

    return 0;
}