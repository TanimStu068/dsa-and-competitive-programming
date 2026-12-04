#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        int arr[n];
        for (int i = 0; i < n; i++) cin >> arr[i];

        int take = 0, give = 0;
        for(int i = 0; i < n; i++) {
            if(arr[i] != 0 && k <= arr[i]) {
                take += arr[i];
            }
            else if(arr[i] == 0 && take != 0) {
                give++;
                take--;
            }
        } 
        cout << give << '\n';
    }
}