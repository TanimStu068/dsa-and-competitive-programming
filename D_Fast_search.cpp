#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);

    int n, k;
    cin >> n;
    vector<int> arr(n);
    
    for (int i = 0; i < n; ++i) cin >> arr[i];
    sort(arr.begin(), arr.end());

    cin >> k;
    while (k--) {
        long long l, r;
        cin >> l >> r;

        auto it1 = lower_bound(arr.begin(), arr.end(), l);
        auto it2 = upper_bound(arr.begin(), arr.end(), r);

        cout << it2 - it1 << " ";
    }

    return 0;
}
