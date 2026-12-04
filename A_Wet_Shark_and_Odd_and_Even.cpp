#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 0;
    long long mnOdd = LLONG_MAX;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        sum += x;

        if (x % 2 == 1) {
            mnOdd = min(mnOdd, x);
        }
    }

    if (sum % 2 == 0)
        cout << sum << '\n';
    else
        cout << sum - mnOdd << '\n';

    return 0;
}