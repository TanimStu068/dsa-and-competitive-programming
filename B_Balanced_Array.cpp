#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> arr;
        int even_sum = 0, odd_sum = 0;
        for (int i = 2; i <= n; i+=2) {
            arr.push_back(i);
            even_sum += i;
        }
        for (int i = 1; i <= n; i+=2) {
            arr.push_back(i);
            odd_sum += i;
        }
        int add = abs(even_sum - odd_sum);
        if(add % 2 != 0) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
            arr[arr.size() - 1] += add;
            for (auto x : arr) cout << x << ' ';
            cout << '\n';
        }
    }
}