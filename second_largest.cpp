#include <bits/stdc++.h>
using namespace std;
int getSecondLargest(vector<int> &arr) {
    // Code Here
    //lets calculate the largest element from the array
    int max_element = INT_MIN;
    for(int i=0; i<arr.size(); i++) {
        if(arr[i] > max_element) {
            max_element = arr[i];
        }
    }
    //put 0 to all the max positions
    for(int i=0; i<arr.size(); i++) {
        if(max_element == arr[i]) arr[i] = 0;
    }
    int second_largest_element = INT_MIN;
    for(int i=0; i<arr.size(); i++) {
        if(arr[i] > second_largest_element) {
            second_largest_element = arr[i];
        }
    }
    sort(arr.begin(), arr.end());
    if(arr[0] != arr[arr.size()-1]) return second_largest_element;
    return -1;
}
int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i=0; i<n; i++) cin >> arr[i];

    cout << getSecondLargest(arr) << endl;
}