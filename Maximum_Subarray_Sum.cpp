#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long currentSum = a[0];
    long long bestSum = a[0];

    for (int i = 1; i < n; i++) {
        currentSum = max(a[i], currentSum + a[i]);
        bestSum = max(bestSum, currentSum);
    }

    cout << bestSum << '\n';

    return 0;
}