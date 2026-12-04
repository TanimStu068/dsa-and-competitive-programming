#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<int> freq(n + 5, 0);

    int mex = 0;

    auto add = [&](int x) {
        freq[x]++;
    };

    auto remove = [&](int x) {
        freq[x]--;
    };

    for (int i = 0; i < m; i++) {
        add(a[i]);
    }

    while (freq[mex] > 0) mex++;

    int ans = mex;

    for (int i = m; i < n; i++) {

        add(a[i]);
        remove(a[i - m]);

        while (freq[mex] > 0) mex++;

        ans = min(ans, mex);
    }

    cout << ans << "\n";

    return 0;
}