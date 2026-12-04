#include <bits/stdc++.h>
using namespace std;

vector<int> leaders(vector<int>& arr) {
    int second_max_element = arr[arr.size()-1];
    vector<int> v;
    v.push_back(arr[arr.size()-1]);
    for(int i=arr.size()-2; i>=0; i--) {
        //start from second last element
        if(arr[i] >= second_max_element) {
            v.push_back(arr[i]);
            second_max_element = arr[i];
        } 
    }
    reverse(v.begin(), v.end());
    return v;
}
int removeElement(vector<int>& nums, int val) {
    int count = 0;
    for(auto x : nums) {
        if(x == val) count++;
    }
    return nums.size() - count;
}
int main() {
    int n;
    cin >>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++) cin >> arr[i];

    vector<int> results;
    results = leaders(arr);
    for(auto x : results) cout << x << ' ';
    cout << '\n';
}