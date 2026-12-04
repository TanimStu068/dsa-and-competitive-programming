// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
// int floorSqrt(int n)
// {
//     if (n == 1)
//         return n;
//     int l = 1, r = n / 2, ans = 0;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (1LL * mid * mid == n)
//             return mid;
//         else if (1LL * mid * mid < n)
//         {
//             ans = mid;
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     return ans;
// }
// bool findPair(vector<int> &arr, int x)
// {

//     sort(arr.begin(), arr.end());
//     if (x == 0)
//     {
//         for (int i = 0; i < arr.size() - 1; i++)
//         {
//             if (arr[i] == arr[i + 1])
//             {
//                 return true;
//             }
//         }
//         return false;
//     }
//     else
//     {
//         for (int i = 0; i < arr.size(); i++)
//         {
//             int l = 0, r = arr.size() - 1;
//             while (l <= r)
//             {
//                 int mid = l + (r - l) / 2;
//                 if (arr[mid] == (x + arr[i]))
//                 {
//                     return true;
//                 }
//                 else if (arr[mid] > (x + arr[i]))
//                 {
//                     r = mid - 1;
//                 }
//                 else
//                 {
//                     l = mid + 1;
//                 }
//             }
//         }
//         return false;
//     }
// }
// bool findPair(vector<int> &arr, int x)
// {
//     unordered_set<int> s;
//     for (auto num : arr)
//     {
//         if (s.count(num + x) || s.count(num - x))
//         {
//             return true;
//         }
//         s.insert(num);
//     }
//     return false;
// }
// bool findPair(vector<int> &arr, int x)
// {
//     sort(arr.begin(), arr.end());
//     int i = 0, j = 1;
//     while (i < arr.size() && j < arr.size())
//     {
//         if (i == j)
//         {
//             j++;
//             continue;
//         }
//         int diff = arr[j] - arr[i];
//         if (diff == x)
//         {
//             return true;
//         }
//         else if (diff > x)
//         {
//             i++;
//         }
//         else
//         {
//             j++;
//         }
//     }
//     return false;
// }
// int findMaximum(vector<int> &arr)
// {
//     int l = 0, r = arr.size() - 1;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;

//         int left = (mid == 0) ? INT_MIN : arr[mid - 1];
//         int right = (mid == arr.size() - 1) ? INT_MIN : arr[mid + 1];

//         if (arr[mid] > left && arr[mid] > right)
//         {
//             return arr[mid];
//         }
//         else if (arr[mid] > left && arr[mid] < right)
//         {
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     return -1;
// }
// int findClosest(vector<int>& arr, int k) {
//     int l = 0, r = arr.size() - 1, ans = arr[0];
//     while(l <= r) {
//         int mid = l + (r - l) / 2;

//         if((abs(arr[mid] - k) < abs(ans - k)) || (abs(arr[mid] - k) == abs(ans - k) && arr[mid] > ans)) {
//             ans = arr[mid];
//         }
//         if(arr[mid] == k) {
//             return arr[mid];
//         }
//         else if(arr[mid] < k) {
//             l = mid + 1;
//         } else {
//             r = mid - 1;
//         }
//     }
//     return ans;
// }
// int findClosest(vector<int> &arr, int k)
// {
//     auto it = lower_bound(arr.begin(), arr.end(), k);

//     if (it == arr.begin())
//         return *it;
//     if (it == arr.end())
//         return arr.back();

//     int upper = *it;
//     int lower = *(it - 1);

//     if (abs(upper - k) == abs(lower - k))
//         return max(upper, lower);
//     return (abs(upper - k) > abs(lower - k)) ? lower : upper;
// }
// vector<int> firstAndLast(int x, vector<int> &arr) 
// {
//     int l = 0, r = arr.size() - 1, ans = -1;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] == x)
//         {
//             ans = mid;
//             r = mid - 1;
//         }
//         else if(arr[mid] > x) 
//         {
//             r = mid - 1;
//         }
//         else
//         {
//             l = mid + 1;
//         }
//     }
//     l = 0, r = arr.size() - 1;
//     int ans1 = -1;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] == x)
//         {
//             ans1 = mid;
//             l = mid + 1;
//         }
//         else if (arr[mid] > x)
//         {
//             r = mid - 1;
//         } 
//         else 
//         {
//             l = mid + 1;
//         }
//     }
//     if(ans == - 1 && ans1 == -1) return {-1};
//     return {ans, ans1};
// }
// int findPeakElement(vector<int> &a)
// {
//     int l = 0, r = a.size() - 1;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;

//         int left = (mid == 0) ? INT_MIN : a[mid - 1];
//         int right = (mid == a.size() - 1) ? INT_MIN : a[mid + 1];

//         if (a[mid] > left && a[mid] > right)
//         {
//             return a[mid];
//         }
//         else if (a[mid] > left && a[mid] < right)
//         {
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     return -1;
// }
// int lowerBound(vector<int> &arr, int target)
// {
//     int l = 0, r = arr.size() - 1, ans = arr.size();
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] >= target)
//         {
//             ans = mid;
//             r = mid - 1;
//         }
//         else
//         {
//             l = mid + 1;
//         }
//     }
//     return ans;
// }
// bool searchRowMatrix(vector<vector<int>> &mat, int x)
// {
//     vector<int> answer;
//     for (int i = 0; i < mat.size(); i++)
//     {
//         for (int j = 0; j < mat[i].size(); j++)
//         {
//             answer.push_back(mat[i][j]);
//         }
//     }
//     sort(answer.begin(), answer.end());
//     int l = 0, r = answer.size() - 1;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (answer[mid] == x)
//         {
//             return true;
//         }
//         else if (answer[mid] > x)
//         {
//             r = mid - 1;
//         }
//         else
//         {
//             l = mid + 1;
//         }
//     }
//     return false;
// }
// int upperBound(vector<int> &arr, int target)
// {
//     int l = 0, r = arr.size() - 1, ans = arr.size();
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] <= target)
//         {
//             ans = mid;
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     return l;
// }
// int find_height(int tree[], int n, int k)
// {
//     sort(tree, tree + n);
//     int l = 1, r = tree[n - 1];
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2, ans = 0;
//         for (int i = 0; i < n; i++)
//         {
//             if (tree[i] > mid)
//             {
//                 ans += tree[i] - mid;
//             }
//         }
//         if (ans == k)
//         {
//             return mid;
//         }
//         else if (ans > k)
//         {
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     return -1;
// }
// string isKSortedArray(int arr[], int n, int k)
// {
//     int new_arr[n];
//     for (int i = 0; i < n; i++)
//         new_arr[i] = arr[i];
//     sort(new_arr, new_arr + n);
//     unordered_map<int, int> indexs;
//     for (int i = 0; i < n; i++)
//     {
//         indexs[arr[i]] = i;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         int original_index = indexs[new_arr[i]];
//         if (abs(original_index - i) > k)
//         {
//             return "No";
//         }
//     }
//     return "Yes";
// }
// vector<int> findMaxRow(vector<vector<int>> mat, int N)
// {
//     int row = 0, max_count = INT_MIN, count = 0;
//     for (int i = 0; i < mat.size(); i++)
//     {
//         auto it1 = lower_bound(mat[i].begin(), mat[i].end(), 1);
//         auto it2 = upper_bound(mat[i].begin(), mat[i].end(), 1);
//         count = (it2 - it1);
//         if (count > max_count)
//         {
//             max_count = count;
//             row = i;
//         }
//     }
//     return {row, max_count};
// }
// int findMagicalNumber(vector<int> &arr)
// {
//     int l = 0, r = arr.size() - 1, ans = -1;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] == mid)
//         {
//             ans = mid;
//             r = mid - 1;
//         }
//         else if (arr[mid] < mid)
//         {
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     return ans;
// }
// int findCeil(vector<int> &arr, int x)
// {
//     int l = 0, r = arr.size() - 1, ans = -1;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] >= x)
//         {
//             ans = mid;
//             r = mid - 1;
//         }
//         else
//         {
//             l = mid + 1;
//         }
//     }
//     return ans;
// }
// int minTime(int S1, int S2, int N)
// {
//     int l = 1, r = 1e9, ans = 0;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         int answer = (mid / S1) + (mid / S2);
//         if (answer >= N)
//         {
//             ans = mid;
//             r = mid - 1;
//         }
//         else
//         {
//             l = mid + 1;
//         }
//     }
//     return ans;
// }
// long long int numberCount(long long int N, long long int K)
// {
//     long long l = 1, r = N, ans = N + 1;
//     while (l <= r)
//     {
//         long long int mid = l + (r - l) / 2;
//         long long int n = mid, sum = 0;
//         while (n > 0)
//         {
//             sum += n % 10;
//             n /= 10;
//         }
//         if (mid - sum >= K)
//         {
//             ans = mid;
//             r = mid - 1;
//         }
//         else
//         {
//             l = mid + 1;
//         }
//     }
//     return (ans > N) ? 0 : N - ans + 1;
// }
// int missingNumber(vector<int> &arr)
// {
//     // 1, 2, 3, 4, point, 6, 7, 8;
//     int l = 0, r = arr.size() - 1, ans = arr.size() + 1;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] == mid + 1)
//         {
//             l = mid + 1;
//         }
//         else
//         {
//             ans = mid + 1;
//             r = mid - 1;
//         }
//     }
//     return ans;
// }
// bool isBalanced(vector<int> &arr, int x)
// {
//     sort(arr.begin(), arr.end());
//     int l = 0, r = arr.size() - 1, left = arr[0];
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] <= x)
//         {
//             left = arr[mid];
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     l = 0, r = arr.size() - 1;
//     int right = arr.back();
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;
//         if (arr[mid] >= x)
//         {
//             right = arr[mid];
//             r = mid - 1;
//         }
//         else
//         {
//             l = mid + 1;
//         }
//     }
//     return abs(x - left) == abs(right - x);
// }
// int findMinIndex(vector<int> &arr)
// {
//     // 9, 7, 5, 2, 3, 6, 10
//     // arr[i] = 2, i = 3(ans)
//     int l = 0, r = arr.size(), ans = 0;
//     while (l <= r)
//     {
//         int mid = l + (r - l) / 2;

//         int left = (mid == 0) ? INT_MAX : arr[mid - 1];
//         int right = (mid == arr.size() - 1) ? INT_MAX : arr[mid + 1];

//         if (arr[mid] < left && arr[mid] < right)
//         {
//             return mid;
//         }
//         else if (arr[mid] < left && arr[mid] > right)
//         {
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     return -1;
// }
// int minNumber(int arr[], int low, int high)
// {
   
//     while (low < high)
//     {
//         int mid = low + (high - low) / 2;

//         if(arr[mid] > arr[high])
//         {
//             low = mid + 1;
//         }
//         else 
//         {
//             high = mid;
//         }
//     }
//     return arr[low];
// }
// int peakElement(vector<int> &arr)
// {
//     int l = 0, r = arr.size() - 1;
//     while (l < r)
//     {
//         int mid = l + (r - l) / 2;

//         int left = (mid == 0) ? 0 : arr[mid - 1];
//         int right = (mid == arr.size() - 1) ? 0 : arr[mid + 1];

//         if (arr[mid] > left && arr[mid] > right)
//         {
//             return 1;
//         }
//         else if (arr[mid] > left && arr[mid] < right)
//         {
//             l = mid + 1;
//         }
//         else
//         {
//             r = mid - 1;
//         }
//     }
//     return 0;
// }
// int kthElement(vector<int> &a, vector<int> &b, int k)
// {
//     int i = 0, j = 0, cnt = 0;
//     while (i < a.size() && j < b.size())
//     {

//         if (a[i] <= b[j])
//         {
//             cnt++;

//             if (cnt == k)
//             {
//                 return a[i];
//             }
//             ++i;
//         }
//         else
//         {

//             cnt++;
//             if (cnt == k)
//             {
//                 return b[j];
//             }
//             ++j;
//         }
//     }
//     while (i < a.size())
//     {
//         cnt++;
//         if (cnt == k)
//             return a[i];
//         i++;
//     }
//     while (j < b.size())
//     {
//         cnt++;
//         if (cnt == k)
//             return b[j];
//         j++;
//     }
//     return -1;
// }
int maxMinDiff(vector<int> &arr, int k)
{
    int l = 0, r = 2e6, ans = 0;
    sort(arr.begin(), arr.end());
    while (l <= r)
    {
        int mid = l + (r - l) / 2, cnt = 1, last = arr[0];
        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i] - last >= mid)
            {
                cnt++;
                last = arr[i];
            }
        }
        if (cnt >= k)
        {
            ans = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return ans;
}
int32_t main()
{
    w_fast;
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << maxMinDiff(a, k) << '\n';

    return 0;
}