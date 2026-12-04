#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    map<int, int> freq;

    int l = 0;
    long long ans = 0;
    int distinct = 0;

    for (int r = 0; r < n; r++) {

        if (freq[a[r]] == 0) distinct++;
        freq[a[r]]++;

        while (distinct > k) {
            freq[a[l]]--;
            if (freq[a[l]] == 0) distinct--;
            l++;
        }

        ans += (r - l + 1);
    }

    cout << ans << "\n";
}