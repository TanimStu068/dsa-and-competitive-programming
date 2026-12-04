// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)

struct DS
{
    multiset<int> st;
    void insert(int x)
    {
        st.insert(x);
    }
    void erase(int x)
    {
        auto it = st.find(x);
        if (it != st.end())
            st.erase(it);
    }
    int get_max()
    {
        return *st.rbegin();
    }
    int get_min()
    {
        return *st.begin();
    }
} ds;

int32_t main()
{
    w_fast;
    int n, k;
    cin >> n >> k;
    int a[n + 1];

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    vector<int> mn, mx;

    for (int i = 1; i <= n; i++)
    {
        ds.insert(a[i]);

        if (i >= k)
        {
            mx.push_back(ds.get_max());
            mn.push_back(ds.get_min());

            ds.erase(a[i - k + 1]);
        }
    }
    for (int x : mn)
        cout << x << ' ';
    cout << '\n';

    for (int x : mx)
        cout << x << ' ';
    cout << '\n';
    return 0;
}