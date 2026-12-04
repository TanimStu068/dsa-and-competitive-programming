#include <bits/stdc++.h>
using namespace std;
vector<int> findDuplicates(vector<int>& arr) {
    int hsh[1000005] = {};
    vector<int> v;

    for(int i=0; i<arr.size(); i++) {
        hsh[arr[i]]++;
    }
    for(int i=0; i<1000005; i++) {
        if(hsh[i] >= 2) v.push_back(i);
    }
    return v;
}
int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++)cin >> arr[i];
    vector<int> results = findDuplicates(arr);
    for(auto x : results) cout << x << ' ';
    cout << '\n';
}