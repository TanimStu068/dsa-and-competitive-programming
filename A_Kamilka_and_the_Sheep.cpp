#include <bits/stdc++.h>
using namespace std;
long long maxnums(long long arr[], int n) {
    if(n == 1) return arr[0];
    return max(arr[n - 1], maxnums(arr, n - 1));
}
long long minnums(long long arr[], int n) {
    if(n == 1) return arr[0];
    return min(arr[n - 1], minnums(arr, n - 1));
}
void solve() {
    int n;
    cin >> n;
    long long arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    // if(n == 2) {
    //     cout << __gcd(arr[0], arr[1]) << '\n';
    //     return;
    // }
    long long max_element1 = maxnums(arr, n);
    long long min_element1 = minnums(arr, n);
    // long long d;

    // d = ((max_element1 % min_element1 == 0) && (min_element1 != 1)) ? 0 : max_element1 - min_element1 - 1;
    
    // cout << __gcd(max_element1 + d, min_element1 + d) << '\n';
    cout << max_element1 - min_element1 << '\n';
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}