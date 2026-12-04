#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    int ctn = 1;
    for(int i = 1; i <= n; i++) {

        if(i % 2 == 0) {
            if(ctn == 1) {
                for(int j = 1; j <= m; j++) {
                    if(j == m) cout <<"#";
                    else cout << ".";
                }
                ctn = 0;
            } 
            else if(ctn == 0) {
                for(int j = 1; j <= m; j++) {
                    if(j == 1) cout << "#";
                    else cout << ".";
                }
                ctn = 1;
            }
        } else {
            for(int j = 1; j <= m; j++) {
                cout << "#";
            }
        }
        cout << '\n';
    }
}