#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    int arr1[n], arr2[n];
    for(int i = 0; i < n; i++) cin >> arr1[i];
    for(int i = 0; i < n; i++) cin >> arr2[i];
    int common_first = arr1[0], common_second = arr2[0];
    int cnt1 = 0, cnt2 = 0;
    set<int> s1, s2;
    for(int i = 0; i < n; i++) {
        s1.insert(arr1[i]);
        s2.insert(arr2[i]);
    }
    if((s1.size() == 1 && s2.size() == 2) || (s2.size() == 1 && s1.size() == 2) || (s1.size() == 1 && s2.size() == 1)) {
        cout << "NO\n";
        return;
    }
   
    cout << "YES\n";
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}