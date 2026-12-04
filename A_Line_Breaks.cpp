#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, m, cnt = 0, count = 0;
        cin >> n >> m;
        string s;
        for(int i = 0; i < n; i++) {
            cin >> s;
            cnt += s.size();
            if(cnt <= m) {
                count++;
            }
        }
        cout << count << '\n';
    }
}