#include <bits/stdc++.h>
using namespace std;
// void solve() {
//     int n;
//     cin >> n;
//     int c = 0, x;
//     for(int i = 0; i < (2 * n); i++) {
//         cin >> x;
//         if(x == 1) c++;
//     }
//     cout << (c / 2) << " " << min(n, c) << '\n';
// }
// int removeDuplicates(vector<int>& nums) {
//     if(nums.empty()) return 0;
//     int i = 0;
//     for(int j = 1; j < nums.size(); j++) {
//         if(nums[j] != nums[i]) {
//             i++;
//             nums[i] = nums[j];
//         }
//     }
//     return i + 1;
// }
// int thirdMax(vector<int>& nums) {
//     set<int> unique_element(nums.begin(), nums.end());
//     vector<int> sorted_nums(unique_element.rbegin(), unique_element.rend());
//     return (sorted_nums.size() >= 3) ? sorted_nums[2] : sorted_nums[0];
// }
// int nCr(int n, int r) {
//     if(r > n) return 0;
//     if(r > n - r) r = n - r;

//     long long result = 1;
//     for(int i = 0; i < r; i++) {
//         result = result * (n - i) / (i + 1);
//     }
//     return result;
// }
// int nCr(int n, int r) {
//     if(r == 0 || r == n) return 1;
//     return nCr(n - 1, r - 1) + nCr(n - 1, r);
// }
int maximumCount(vector<int>& nums) {
    int l = 0, r = nums.size() - 1, ans = 0;
    while(l <= r) {
        int mid = l + (r - l) / 2;
        if(nums[mid] < 0) {
            ans = mid + 1;
            l = mid + 1;
        } else {
            r = mid - 1;
        } 
    }
    l = 0, r = nums.size() - 1;
    int ans2 = 0;
    while(l <= r) {
        int mid = l + (r - l) / 2;
        if(nums[mid] > 0) {
            ans2 = nums.size() - mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    return max(ans, ans2);
}
int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++) cin >> nums[i];
    cout << maximumCount(nums) << endl;
}