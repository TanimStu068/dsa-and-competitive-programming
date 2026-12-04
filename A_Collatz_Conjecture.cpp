#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int k, x;
        cin >> k >> x;

        int current = x;
        for(int i = 0; i < k; i++) {
            if ((current - 1) % 3 == 0 && ((current - 1) / 3) % 2 == 1 && ((current - 1) / 3) > 0) {
                current = (current - 1) / 3;
            } else {
                current *= 2;
            }
        }
        cout << current << "\n";
    }

    return 0;
}
