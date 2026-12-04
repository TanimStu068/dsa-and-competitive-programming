#include <bits/stdc++.h>
using namespace std;

int main() {
    long long N;
    cin >> N;

    if (N == 0) {
        cout << 10 << "\n";
        return 0;
    }

    if (N == 1) {
        cout << 1 << "\n";
        return 0;
    }

    vector<int> digits;

    for (int d = 9; d >= 2; d--) {
        while (N % d == 0) {
            N /= d;
            digits.push_back(d);
        }
    }

    if (N != 1) {
        cout << -1 << "\n";
        return 0;
    }

    sort(digits.begin(), digits.end());

    for (int d : digits)
        cout << d;

    cout << "\n";

    return 0;
}