#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        string s, f;
        cin >> s >> f;

        int n = s.size(), m = f.size();
        int lcp = 0;
        while(lcp < min(m, n) && s[lcp] == f[lcp]) {
            lcp++;
        }
        cout << n + m - max(lcp, 1) + 1 << '\n';
    }
}