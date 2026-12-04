#include <bits/stdc++.h>
using namespace std;
int solve(int arr[], int n, int k)
{
    unordered_map<int, int> mp;
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (mp[k - arr[i]] > 0)
        {
            cnt++;
            mp[k - arr[i]]--;
        }
        else
        {
            mp[arr[i]]++;
        }
    }
    return cnt;
}
vector<int> fourSum(vector<int> &arr, int target)
{
    int sum = 0;
    vector<int> v;
    for (int i = 0; i < arr.size() - 3; i++)
    {
        for (int j = i + 1; j < arr.size() - 2; j++)
        {
            for (int k = j + 1; k < arr.size() - 1; k++)
            {
                for (int l = k + 1; l < arr.size(); l++)
                {
                    if (arr[i] + arr[j] + arr[k] + arr[l] == target)
                    {
                        v.push_back(arr[i]);
                        v.push_back(arr[j]);
                        v.push_back(arr[k]);
                        v.push_back(arr[l]);
                        break;
                    }
                }
            }
        }
    }
    sort(v.begin(), v.end());
    return v;
}
int findSubarray(vector<int> &arr)
{
    int count = 0, prefixsum = 0;
    unordered_map<int, int> seen;
    seen[0] = 1;
    for (int i = 0; i < arr.size(); i++)
    {
        prefixsum += arr[i];
        if (seen.find(prefixsum) != seen.end())
        {
            count += seen[prefixsum];
        }
        seen[prefixsum]++;
    }
    return count;
}
bool canPair(vector<int> &arr, int k)
{
    unordered_map<int, int> freq;
    for (int num : arr)
    {
        int reminder = ((num % k) + k) % k;
        freq[reminder]++;
    }
    for (auto &[reminder, count] : freq)
    {
        if (reminder == 0 || 2 * reminder == k)
        {
            if (count % 2 != 0)
                return false;
        }
        else if (freq[reminder] != freq[k - reminder])
        {
            return false;
        }
    }
    return true;
}
vector<int> subarraySum(vector<int> &arr, int target)
{
    unordered_map<int, int> seen;
    vector<int> v;
    int prefixsum = 0, l = 0, r = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        prefixsum += arr[i];
        if (prefixsum == target)
        {
            v.push_back(1);
            v.push_back(i + 1);
            return v;
        }
        else if (prefixsum > target)
        {
            if (seen.find(prefixsum - target) != seen.end())
            {
                v.push_back(seen[prefixsum - target] + 2);
                v.push_back(i + 1);
                return v;
            }
        }

        seen[prefixsum] = i;
    }
    return {-1};
}
vector<int> maxOfSubarrays(vector<int> &arr, int k)
{
    int current_max = INT_MIN, left, right;
    vector<int> result;
    // calculate the 1st windows max element
    for (left = 0; left < k; left++)
    {
        current_max = max(current_max, arr[left]);
    }
    int count = 0;
    result.push_back(current_max);
    for (left = 0; left < arr.size() - 1; left++)
    {
        right = 0;
        current_max = INT_MIN;
        int j = left + 1;
        cout << "ith window" << " : " << left + 2 << endl;

        while (right < k)
        {
            current_max = max(current_max, arr[j]);
            cout << arr[j] << " ";
            ++right;
            ++j;
            count++;
        }
        cout << endl;
        result.push_back(current_max);
    }
    return result;
}
int firstElementKTime(vector<int> &arr, int k)
{
    unordered_map<int, int> occurance;
    for (int i = 0; i < arr.size(); i++)
    {
        if (occurance[arr[i]] + 1 >= k)
            return arr[i];
        occurance[arr[i]]++;
    }
    return -1;
}
vector<int> countDistinct(vector<int> &arr, int k)
{
    unordered_map<int, int> freq;
    vector<int> v;
    int distinct_count = 0;
    for (int i = 0; i < k; i++)
    {
        if (freq[arr[i]] == 0)
        {
            distinct_count++;
        }
        freq[arr[i]]++;
    }
    v.push_back(distinct_count);
    for (int i = k; i < arr.size(); i++)
    {
        if (--freq[arr[i - k]] == 0)
        {
            --distinct_count;
        }
        if (freq[arr[i]] == 0)
        {
            distinct_count++;
        }
        freq[arr[i]]++;
        v.push_back(distinct_count);
    }
    return v;
}
bool sameFreq(string &s)
{
    // solution = count the frequency two times
    unordered_map<char, int> freq;
    for (auto ch : s)
    {
        freq[ch]++;
    }
    unordered_map<int, int> frequency;
    for (auto it : freq)
    {
        frequency[it.second]++;
    }
    if (frequency.size() == 1)
        return true;
    if (frequency.size() > 2)
        return false;
    auto it = frequency.begin();
    int fr1 = it->first, count1 = it->second;
    it++;
    int fr2 = it->first, count2 = it->second;
    if ((fr1 == 1 && count1 == 1) || (fr2 == 1 && count2 == 1))
        return true;
    if ((fr1 == fr2 + 1 && count1 == 1) || (fr2 == fr1 + 1 && count2 == 1))
        return true;
    return false;
}
int maxSubarraySum(vector<int> &arr)
{
    int current_sum = 0, length = INT_MIN;
    for (int i = 0; i < arr.size(); i++)
    {
        current_sum += arr[i];
        length = max(length, current_sum);
        if (current_sum < 0)
        {
            current_sum = 0;
        }
    }
    return length;
}
vector<vector<int>> threeSum(vector<int> &nums)
{
    vector<vector<int>> result;
    sort(nums.begin(), nums.end());
    for (int i = 0; i < nums.size() - 2; i++)
    {
        if (i > 0 && nums[i] == nums[i - 1])
            continue;
        int left = i + 1, right = nums.size() - 1;
        while (left < right)
        {
            int sum = nums[i] + nums[left] + nums[right];
            if (sum == 0)
            {
                result.push_back({nums[i], nums[left], nums[right]});
                while (left < right && nums[left] == nums[left + 1])
                    left++;
                while (left < right && nums[right] == nums[right - 1])
                    right--;
                left++;
                right--;
            }
            else if (sum < 0)
            {
                left++;
            }
            else
            {
                right--;
            }
        }
    }
    return result;
}
vector<vector<int>> fourSum(vector<int> &nums, int target)
{
    vector<vector<int>> result;
    if (nums.size() < 4)
        return result;
    sort(nums.begin(), nums.end());
    for (int i = 0; i < nums.size() - 3; i++)
    {
        if (i > 0 && nums[i] == nums[i - 1])
            continue;
        for (int j = i + 1; j < nums.size() - 2; j++)
        {
            if (j > i + 1 && nums[j] == nums[j - 1])
                continue;
            int left = j + 1, right = nums.size() - 1;
            long long remaining_target = (long long)target - (long long)(nums[i] + nums[j]);
            while (left < right)
            {
                long long sum = (long long)nums[left] + (long long)nums[right];
                if (sum == remaining_target)
                {
                    result.push_back({nums[i], nums[j], nums[left], nums[right]});
                    while (left < right && nums[left] == nums[left + 1])
                        left++;
                    while (left < right && nums[right] == nums[right - 1])
                        right--;
                    left++;
                    right--;
                }
                else if (sum > remaining_target)
                {
                    right--;
                }
                else
                {
                    left++;
                }
            }
        }
    }
    return result;
}
// using hashmap
// time complexity O(n*n*log(n))
vector<vector<int>> fourSum(vector<int> &nums, int target)
{
    vector<vector<int>> result;
    int n = nums.size();
    if (n < 4)
        return result;
    unordered_map<int, vector<pair<int, int>>> seen;
    set<vector<int>> unique_result;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            seen[nums[i] + nums[j]].push_back({i, j});
        }
    }
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int required = target - (nums[i] + nums[j]);
            if (seen.find(required) != seen.end())
            {
                for (auto &pair : seen[required])
                {
                    int k = pair.first, l = pair.second;
                    if (k > j)
                    {
                        vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
                        sort(temp.begin(), temp.end());
                        unique_result.insert(temp);
                    }
                }
            }
        }
    }
    for (auto &q : unique_result)
    {
        result.push_back(q);
    }
    return result;
}
int maxSubarraySumCircular(vector<int> &nums)
{
    int maxsum = INT_MIN, current_sum = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        current_sum += nums[(i + 1) % nums.size()];
        maxsum = max(maxsum, current_sum);
        if (current_sum < 0)
        {
            current_sum = 0;
        }
    }
}
int maxSubarraySumCircular(vector<int> &nums)
{
    int maxsum = INT_MIN, currentmax = 0, minsum = INT_MAX, currentmin = 0, total_sum = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        currentmax = max(nums[i], currentmax + nums[i]);
        maxsum = max(maxsum, currentmax);
        currentmin = min(nums[i], currentmin + nums[i]);
        minsum = min(minsum, currentmin);
        total_sum += nums[i];
    }
    if (maxsum < 0)
        return maxsum;
    return max(maxsum, total_sum - maxsum);
}
vector<int> productExceptSelf(vector<int> &nums)
{
    int n = nums.size();
    int prefixsum[n], suffixsum[n];
    prefixsum[0] = nums[0];
    suffixsum[n - 1] = nums[n - 1];
    // calculate prefixsum
    for (int i = 1, j = n - 2; i < nums.size(); i++, j--)
    {
        prefixsum[i] = prefixsum[i - 1] * nums[i];
        suffixsum[j] = suffixsum[j + 1] * nums[j];
    }
    vector<int> result;
    result.push_back(suffixsum[1]);
    for (int i = 1; i < n - 1; i++)
    {
        result.push_back(prefixsum[i - 1] * suffixsum[i + 1]);
    }
    result.push_back(prefixsum[n - 2]);
    return result;
}
int numOfUnplacedFruits(vector<int> &fruits, vector<int> &baskets)
{
    sort(fruits.begin(), fruits.end());
    sort(baskets.begin(), baskets.end());
    int count = 0;
    for (int i = 0; i < fruits.size(); i++)
    {
        int left = 0, right = baskets.size() - 1, ans = -1;
        while (left <= right)
        {
        }
        if (ans == -1)
            count++;
        else
            baskets[ans] = -1;
    }
    return count;
}
int findEquilibrium(vector<int> &arr)
{
    int n = arr.size();
    int prefixsum[n], suffixsum[n], ans = -1;
    prefixsum[0] = arr[0];
    suffixsum[n - 1] = arr[n - 1];
    for (int i = 1, j = n - 2; i < n; i++, j--)
    {
        prefixsum[i] = prefixsum[i - 1] + arr[i];
        suffixsum[j] = suffixsum[j + 1] + arr[j];
    }
    for (int i = 1; i < n - 1; i++)
    {
        if (prefixsum[i - 1] == suffixsum[i + 1])
            return i;
    }
    return -1;
}
vector<int> productExceptSelf(vector<int> &arr)
{
    int n = arr.size();
    int prefixsum[n], suffixsum[n];
    vector<int> result;
    prefixsum[0] = arr[0], suffixsum[n - 1] = arr[n - 1];
    for (int i = 1, j = n - 2; i < n; i++, j--)
    {
        prefixsum[i] = prefixsum[i - 1] * arr[i];
        suffixsum[j] = suffixsum[j + 1] * arr[j];
    }
    result.push_back(suffixsum[1]);
    for (int i = 1; i < n - 1; i++)
    {
        result.push_back(prefixsum[i - 1] * suffixsum[i + 1]);
    }
    result.push_back(prefixsum[n - 2]);
    return result;
}
int maximumSumSubarray(vector<int> &arr, int k)
{
    int maxsum = 0, prefixsum = 0, i;
    for (i = 0; i < k; i++)
        prefixsum += arr[i];
    maxsum = prefixsum;
    for (int j = k; j < arr.size(); j++)
    {
        prefixsum += arr[j] - arr[j - k];
        maxsum = max(maxsum, prefixsum);
    }
    return maxsum;
}
int countSubarray(int n, vector<int> &nums, int k)
{
    for (int i = 0; i < n; i++)
    {
        if (nums[i] % 2 != 0)
            nums[i] = 1;
        else
            nums[i] = 0;
    }
    unordered_map<int, int> prefixsumcount;
    int prefixsum = 0, count = 0;
    prefixsumcount[0] = 1;
    for (int i = 0; i < n; i++)
    {
        prefixsum += nums[i];
        if (prefixsumcount.find(prefixsum - k) != prefixsumcount.end())
        {
            count += prefixsumcount[prefixsum - k];
        }
        prefixsumcount[prefixsum]++;
    }
    return count;
}
int equalSum(vector<int> &arr)
{
    int n = arr.size();
    int prefixsum[n], suffixsum[n];
    prefixsum[0] = arr[0], suffixsum[n - 1] = arr[n - 1];
    for (int i = 1, j = n - 2; i < n; i++, j--)
    {
        prefixsum[i] = prefixsum[i - 1] + arr[i];
        suffixsum[j] = suffixsum[j + 1] + arr[j];
    }
    if (n == 1)
        return 0;
    if (arr[0] == suffixsum[1])
        return 0;
    for (int i = 1; i < n - 1; i++)
    {
        if (prefixsum[i - 1] == suffixsum[i + 1])
        {
            return i;
        }
    }
    if (arr[n - 1] == prefixsum[n - 2])
        return n - 1;
    return -1;
}
int longestSubarrayDivK(vector<int> &arr, int k)
{
    unordered_map<int, int> seen;
    int prefixsum = 0, length = INT_MIN;
    seen[0] = -1;
    for (int i = 0; i < arr.size(); i++)
    {
        prefixsum += arr[i];
        int reminder = ((prefixsum % k) + k) % k;
        if (seen.find(reminder) != seen.end())
        {
            length = max(length, i - seen[reminder]);
        }
        else
        {
            seen[reminder] = i;
        }
    }
    return length;
}
long long int countSubarrWithEqualZeroAndOne(int arr[], int n)
{
    // convert all 0 to -1
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
            arr[i] = -1;
    }
    unordered_map<int, int> seen;
    int prefixsum = 0;
    long long int count = 0;
    seen[0] = 1;
    for (int i = 0; i < n; i++)
    {
        prefixsum += arr[i];
        if (seen.find(prefixsum) != seen.end())
        {
            count += seen[prefixsum];
        }
        seen[prefixsum]++;
    }
    return count;
}
bool canSplit(vector<int> &arr)
{
    int prefixsum = 0, total_sum = 0;
    for (auto x : arr)
        total_sum += x;
    if (total_sum & 1)
        return false;
    for (int i = 0; i < arr.size() - 1; i++)
    {
        prefixsum += arr[i];
        if (prefixsum == (total_sum / 2))
            return true;
    }
    return false;
}
int subCount(vector<int> &arr, int k)
{
    unordered_map<int, int> seen;
    int prefixsum = 0, count = 0;
    seen[0] = 1;
    for (int i = 0; i < arr.size(); i++)
    {
        prefixsum += arr[i];
        int reminder = ((prefixsum % k) + k) % k;
        count += seen[reminder];
        seen[reminder]++;
    }
    return count;
}
int longestSubarray(vector<int> &arr, int k)
{
    
    unordered_map<int, int> seen;
    int prefixsum = 0, max_length = INT_MIN;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] > k)
            prefixsum += 1;
        else
            prefixsum -= 1;

        if (prefixsum > 0)
        {
            max_length = i + 1;
        }
        if (prefixsum == 0)
        {
            max_length = max(max_length, i + 1);
        }
        if (seen.find(prefixsum) != seen.end())
        {
            
            max_length = max(max_length, i - seen[prefixsum]);
        }
        else
        {
            seen[prefixsum] = i;
        }
    }
    return max_length;
}
vector<int> prefixAvg(vector<int> &arr)
{
}
int main()
{

    int n, target;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    
    cin >> target;

    cout << canSplit(arr);
}