#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int arr[n];
        unordered_map<int,int> count_ocurrences;
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
            count_ocurrences[arr[i]]++;
        }
        int cnt = 0;
        for(auto x : count_ocurrences) {
            cnt += (x.second / 2);
        }
        cout << cnt << endl;
    }
}