#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        string s;
        cin >> s;

        bool ok = false;

        for (int i = 0; i + 2 < s.size(); i++) {
            if ((s[i] == '0' && s[i + 1] == '1' && s[i + 2] == '0') ||
                (s[i] == '1' && s[i + 1] == '0' && s[i + 2] == '1')) {
                ok = true;
                break;
            }
        }

        cout << (ok ? "Good" : "Bad") << '\n';
    }

    return 0;
}