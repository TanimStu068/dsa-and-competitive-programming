#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    long long arr[n], total_sum = 0;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        total_sum += arr[i];
    }
    if(total_sum % n != 0) {
        cout << "NO\n";
        return;
    } 
        long long avg = total_sum / n;
        long long extra = 0;
        for(int i = 0; i < n; i++) {
            if(arr[i] > avg) {
                extra += (arr[i] - avg);
            }
            else {
                extra -= (avg - arr[i]);
            }
            if(extra < 0) {
                cout << "NO\n";
                return;
            }
        }
        cout << "YES\n";
}
int main() {
    int t;
    cin >> t;
    while (t--)
    {
      solve();
    }
    
}