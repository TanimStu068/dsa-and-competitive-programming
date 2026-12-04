// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
const int N = 1e5 + 9;
int arr[N], d[N];
void difference_array()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cin >> arr[i];
    }
    for (int i = 1; i <= n; i++)
    {
        d[i] = arr[i] - arr[i - 1];
    }
    for (int i = 1; i <= n; i++)
    {
        cout << d[i] << ' ';
    }
    cout << '\n';
    for (int i = 1; i <= n; i++)
    {
        arr[i] = arr[i - 1] + d[i];
    }
    for (int i = 1; i <= n; i++)
    {
        cout << arr[i] << ' ';
    }
    cout << '\n';
}
void sample() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) 
    {
        cin >> arr[i];
    }
    for (int i = 1; i <= n; i++) 
    {
        d[i] = arr[i] - arr[i - 1];
    }
    int q;
    cin >> q;
    while (q--) {
        int l, r, x;
        cin >> l >> r >> x;
        d[l] += x;
        d[r + 1] -= x;
    }
    for (int i = 1; i <= n; i++) {
        arr[i] = arr[i - 1] + d[i];
    }
    for (int i = 1; i <= n; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';
}
vector<int> add[N], remove[N];
void moderate_diff() {
   int n, q;
   cin >> n >> q;
   while (q--) {
     int l, r, x;
     cin >> l >> r >> x;
     add[l].push_back(x);
     remove[r + 1].push_back(x);
   }

   map<int> mp;
   for (int i = 1; i <= n; i++)
   {
     for (int x : add[i])
     {
        mp[x]++;
     }
     for (int x : remove[i]) 
     {
        mp[x]--;
        if (mp[x] == 0)
        {
            mp.erase(x);
        }
     }
     cout << mp.size() << '\n';
   }
}
int a[N][N], prefix[N][N];
void prefix_sum_matrix() 
{
    int row, column;
    cin >> row >> column;
    for (int i = 1; i <= row; i++) 
    {
        for (int j = 1; j <= column; j++) 
        {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= row; i++) 
    {
        for (int j = 1; j <= column; j++)
        {
            prefix[i][j] = prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1] + a[i][j];
        }
    }
    int q;
    cin >> q;
    while (q--)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        cout << prefix[x2][y2] - prefix[x1 - 1][y2] - prefix[x2][y1 - 1] + prefix[x1 - 1][y1 - 1];
    }
}
int32_t main()
{
    w_fast;

    difference_array();
    return 0;
}
