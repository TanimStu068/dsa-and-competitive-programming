#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        int arr[n], total_sum = 0, k_th_sum = 0;
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        sort(arr, arr + n, greater<int>());
        for(int i = 0; i < n; i++) {
            k_th_sum += arr[i];
            if(k_th_sum == k) {
                break;
            }
            if(k_th_sum > k) {
                k_th_sum -= arr[i];
                break;
            } 
        }
        cout << k - k_th_sum << '\n';
    }
}