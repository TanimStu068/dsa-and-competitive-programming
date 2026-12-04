#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int cnt = 0, c = 0;
        for(int i = 0; i < s.size(); i++) {
            if(s[i] == '1') c++;
            if(s[i] == '0' && c != 0) {
                cnt += 1;
                c = 0;
            }
           // cout << " i : " << i << "s[i] : " << s[i] << " c : " << c << endl;
        }
        cout << cnt + 1 << '\n';
    }
}