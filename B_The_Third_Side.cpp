#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int arr[n];
        for(int i = 0; i < n; i++) cin >> arr[i];
        if(n == 1) {
            cout << arr[0] << '\n';
        } else {
            sort(arr, arr + n);
            int ans = arr[0] + arr[1] - 1;
            for(int i = 2; i < n; i++) {
                ans += arr[i] - 1;
            }
            cout << ans << '\n';
        }
    }
}