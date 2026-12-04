#include <bits/stdc++.h>
using namespace std;
int digit_sum(int n) {
    int sum = 0;
    while(n > 0) {
        int digit = n % 10;
        sum += digit;
        n /= 10;
    }
    return sum;
}
void solve() {
    int x, y;
    cin >> x >> y;
    int n = 1;
    int upper_limit = 1000000;
    while(n <= upper_limit) {
        if(digit_sum(n) == x && digit_sum(n + 1) == y) {
            cout << "Yes\n";
            return;
        }
        ++n;
    }
    cout << "No\n";
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}