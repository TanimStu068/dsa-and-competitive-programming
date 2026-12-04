#include <bits/stdc++.h>
using namespace std;
int missingNumber(vector<int>& arr) {
    int total_xor = 0, arr_xor = 0;
    for(int i=0; i<arr.size(); i++) {
        arr_xor ^= arr[i];
    }
    for(int i=1; i<=arr.size(); i++) {
        total_xor ^= i;
    }
    return arr_xor ^ total_xor;
}
int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    cout << missingNumber(arr);
}