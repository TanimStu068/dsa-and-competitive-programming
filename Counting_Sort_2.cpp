//Tanim Mahmud
#include <bits/stdc++.h>
using namespace std;
const int N = 1e6;
int freq[N+1], n;

#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

int32_t main() {
    w_fast;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }

    for (int i = 0; i <= N; i++) {
        while (freq[i]--) {
            cout << i << " ";
        }
    }
    cout << '\n';
    return 0;
}
