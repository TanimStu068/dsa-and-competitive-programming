#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
int arr[N], n, k, x;
int search(int l, int r) {
    int index = 0;
    while(l <= r) {
        int mid = l + (r - l) / 2;
        if(arr[mid] <= x) {
            index = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return r;
}
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    cin >> n >> k;
    for (int i = 1; i <= n; i++) cin >> arr[i];

    while(k--) {
        cin >> x;
        cout << search(1, n) << '\n';
    }
    return 0;
}