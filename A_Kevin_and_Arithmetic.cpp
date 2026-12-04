#include <bits/stdc++.h>
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        long long int arr[n], sum = 0, points = 0;
        vector<int> v;
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
            if(arr[i] % 2 == 0) {
                sum += arr[i];
                if(sum % 2 == 0) {
                    points += 1;
                    while (sum % 2 == 0)
                    {
                        sum /= 2;
                    }
                }
            }
        }
        for(int i = 0; i < n; i++) {
            if(arr[i] % 2  != 0) {
                sum += arr[i];
                if(sum % 2 == 0) {
                    points += 1;
                    while(sum % 2 == 0) {
                        sum /= 2;
                    }
                }
            }
        }
        cout << points << '\n';
    }
}