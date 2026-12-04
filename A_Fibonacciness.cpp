#include <bits/stdc++.h>
using namespace std;
int reverseExponentiation(int n)
{
    if (n == 10)
        return 10;
    long long int f = 1;
    for (int i = 1; i <= n; i++)
    {
        f *= n;
    }
    return f;
}
vector<int> findSubarray(vector<int> &arr)
{
    int prefixsum = 0, max_sum = INT_MIN;
    vector<int> result;
    for (int i = 0; i < arr.size(); i++)
    {
        prefixsum += arr[i];
        max_sum = max(max_sum, prefixsum);
        if (prefixsum < 0)
        {
            prefixsum = 0;
        }
    }
    unordered_map<int, int> seen;
    prefixsum = 0;
    int l, r;
    for (int i = 0; i < arr.size(); i++)
    {
        prefixsum += arr[i];
        if (prefixsum == max_sum)
        {
            l = 0;
            r = i;
            break;
        }
        if (prefixsum > max_sum)
        {
            if (seen.find(prefixsum - max_sum) != seen.end())
            {
                l = seen[prefixsum - max_sum] - 1;
                r = i;
                break;
            }
        }
        seen[prefixsum] = i;
    }
    for (int i = l; i <= r; i++)
    {
        result.push_back(arr[i]);
    }
    return result;
}
int kthElement(vector<int> &a, vector<int> &b, int k)
{
    vector<int> c;
    for (int i = 0; i < a.size(); i++)
        c.push_back(a[i]);
    for (int i = 0; i < b.size(); i++)
        c.push_back(b[i]);
    sort(c.begin(), c.end());
    int l = 0, r = c.size() - 1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (mid == k - 1)
        {
            return c[mid];
        }
        if (mid > k)
            r = mid - 1;
        else if (mid < k)
            l = mid + 1;
    }
}
vector<int> find(vector<int> &arr, int x)
{
    // first
    int l = 0, r = arr.size() - 1, first = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (arr[mid] == x)
        {
            r = mid - 1;
            first = mid;
        }
        else if (arr[mid] > x)
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    l = 0, r = arr.size() - 1;
    int last = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (arr[mid] == x)
        {
            l = mid + 1;
            last = mid;
        }
        else if (arr[mid] > x)
        {
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    return {first, last};
}
int majorityElement(vector<int>& arr) {
    int required = arr.size() / 2;
    unordered_map<int,int> seen;
    for(int i = 0; i < arr.size(); i++) {
        seen[arr[i]]++;
        if(seen[arr[i]] > required) {
            return arr[i];
        }
    }
    // for(auto x : seen) {
    //     cout << x.first << " " << x.second << endl;
    // }
    return -1;
}
vector<int> findUnion(vector<int> &a, vector<int> &b) {
    int pointer_one = 0, pointer_second = 0;
    vector<int> result;
    while(pointer_one < a.size() && pointer_second < b.size()) {
        if(a[pointer_one] < b[pointer_second]) {
           if(result.empty() || result.back() != a[pointer_one]) {
                result.push_back(a[pointer_one]);
                pointer_one++;
           }
        }
        else if(a[pointer_one] > b[pointer_second]) {
            if(result.empty() || result.back() != b[pointer_second]) {
                result.push_back(b[pointer_second]);
                pointer_second++;
            }
        } 
        else {
            if(result.empty() || result.back() != a[pointer_one]) {
                result.push_back(a[pointer_one]);
                pointer_one++;
                pointer_second++;
            }
        }
    }
    pointer_one = 0, pointer_second = 0;
    while(pointer_one < a.size()) {
        if(result.empty() || result.back() != a[pointer_one]) {
            result.push_back(a[pointer_one]);
            pointer_one++;
        }
    }
    while(pointer_second < b.size()) {
        if(result.empty() || result.back() != b[pointer_second]) {
            result.push_back(b[pointer_second]);
            pointer_second++;
        }
    }
    return result;
}
// vector<int> findTwoElement(vector<int>& arr) {
//     int a, b, n = arr.size();
//     for(int i = 0; i < n - 1; i++)
//     {
//         if(arr[i] == arr[i + 1]) 
//         {
//             b = arr[i];
//             arr[i] = 0;
//             break;
//         }
//     }
//     int total_sum = 0, current_sum = 0;
//     for(int i = 1; i <= n; i++) 
//     {
//         total_sum += i;
//     }
//     for(int i = 0; i < n; i++) current_sum += arr[i];

//     a = total_sum - current_sum;
//     return {a, b};
// } 
// vector<int> findTwoElement(vector<int>& arr) 
// {
//     long long sum_n = 0, sum_arr = 0, sum_n_sq = 0, sum_arr_sq = 0, n;
//     n = arr.size();
//     sum_n = (n * (n + 1)) / 2;
//     sum_n_sq = (n * (n + 1) * (2 * n + 1)) / 6;
//     for(auto x : arr) {
//         sum_arr += x;
//         sum_arr_sq += x * x;
//     }
//     int diff = sum_n - sum_arr;
//     int diff_sq = sum_n_sq - sum_arr_sq;
//     int x, y;
//     int x_plus_y = diff_sq / diff;
//      x = (diff + x_plus_y) / 2;
//      y = x - diff;
//      return {x, y};
// }
int maxProduct(vector<int> &arr) 
{
    int prefix_product = 1, max_product = arr[0], suffix_product = 1, n;
    n = arr.size();
    for(int i = 0; i < arr.size(); i++) 
    {
       if(prefix_product == 0)
       {
            prefix_product = arr[i];
       }
       else 
       {
            prefix_product *= arr[i];
       }
       if(suffix_product == 0) 
       {
            suffix_product = arr[n - i - 1];
       }
       else 
       {
            suffix_product *= arr[n - i - 1];
       }
       max_product = max(max_product, max(prefix_product, suffix_product));
    }
    return max_product;
}
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int pointer_one = 0, pointer_two = 0;
    vector<int> result;
    while(pointer_one < m && pointer_two < n) 
    {
        if(nums1[pointer_one] < nums2[pointer_two])
        {
            result.push_back(nums1[pointer_one]);
            pointer_one++;
        }
        else if(nums1[pointer_one] > nums2[pointer_two]) 
        {
            result.push_back(nums2[pointer_two]);
            pointer_two++;
        }
        else 
        {
            result.push_back(nums1[pointer_one]);
            result.push_back(nums2[pointer_two]);
            pointer_one++;
            pointer_two++;
        }
    }
    for(int i = 0; i < result.size(); i++) 
    {
        nums1[i] = result[i];
    }
}
int searchInsert(vector<int>& nums, int target) {
    int l = 0, r = nums.size() - 1, index, mid;
    while(l <= r)
    {
         mid = l + (r - l) / 2;
         if(nums[mid] == target)
        {
            return mid;
        }
         else if(nums[mid] > target) {
            r = mid - 1;
         } else {
            l = mid + 1;
         }
    }
    return l;
}

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];
    int target;
    cin >> target;
    cout << searchInsert(arr, target);
}