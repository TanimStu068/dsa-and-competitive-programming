#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int a, b, c;
        cin >> a >> b >> c;
        int max_length = INT_MIN, min_length = INT_MAX;
        max_length = max(max(a, b), max(b, c));
        min_length = min(min(a, b), min(b, c));

        cout << max_length - min_length << '\n';
    }
}