#include<bits/stdc++.h>
using namespace std;
int32_t main() {
    ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];
    int x = 4;
    auto it = lower_bound(arr.begin(), arr.end(), x);
    cout << it - arr.begin() << '\n';
    auto it1 = upper_bound(arr.begin(), arr.end(), x);
    cout << it1 - arr.begin() << '\n';
    cout << boolalpha << binary_search(arr.begin(), arr.end(), x) << '\n';
    return 0;
}