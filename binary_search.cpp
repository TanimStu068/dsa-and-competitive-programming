#include <bits/stdc++.h>
using namespace std;
int arr[100], x;
bool search(int l, int r) {
    if(l > r) return false;
    int mid = l + (r - l) / 2;
    if(arr[mid] == x) {
        return true;
    }
    else if(arr[mid] > x) {
        return search(l, mid-1);
    } else {
        return search(mid+1, r);
    }
}
int main() {
    int n;
    cin >> n;
    for(int i = 0; i < n; i++) cin >> arr[i];
    cin >> x;
    cout << search(0, n - 1) << '\n';

}