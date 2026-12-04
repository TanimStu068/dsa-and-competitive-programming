#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n, k;
    cin >> n >> k;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    unordered_map<int,int> reminder_map;
    int first_index = 1;
    for(int i = 0; i < n; i++) {
        int reminder = arr[i] % k;
        if(reminder_map.empty()) {
            first_index = i + 1;
        }
        reminder_map[reminder]++;
    }
    if(reminder_map.size() > 1) {
        cout << "YES\n";
        cout << first_index << endl;
    } else {
        cout << "NO\n";
    }
}
int main() {
    int t;
    cin >> t;
    while(t--) {
       solve();
    }
}