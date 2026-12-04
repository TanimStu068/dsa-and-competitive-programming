#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N], n, k, x;
bool search(int l, int r)
{
    if (l > r)
        return false;

    int mid = l + (r - l) / 2;
    if (arr[mid] == x)
        return true;
    else if (arr[mid] > x)
        return search(l, mid - 1);
    else
        return search(mid + 1, r);
}
int32_t main()
{
    ios_base ::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> arr[i];
    while (k--)
    {
        cin >> x;
        if (search(1, n))
            cout << "YES" << '\n';
        else
            cout << "NO" << '\n';
    }
    return 0;
}