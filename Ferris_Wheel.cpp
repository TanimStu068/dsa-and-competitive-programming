#include <bits/stdc++.h>
using namespace std;

int32_t main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, x;
    cin >> n >> x;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

    sort(arr.begin(), arr.end());

    int i = 0, j = n - 1;
    int cnt = 0;

    while(i <= j) {
        if(arr[i] + arr[j] <= x) i++;
        j--;
        cnt++;
    }

    cout << cnt << '\n';
    return 0;
}
