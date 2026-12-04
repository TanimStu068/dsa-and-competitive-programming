// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)

int countOccurence(vector<int> &arr, int k)
{
    unordered_map<int, int> freq;
    int n = arr.size(), answer = 0;
    for (int x : arr)
    {
        freq[x]++;
    }
    for (auto it : freq)
    {
        if (it.second > (n / k))
        {
            answer++;
        }
    }
    return answer;
}
int visibleBuildings(vector<int> &arr)
{
    int current_height = arr[0], count = 0;
    for (int i = 1; i < arr.size(); i++)
    {
        if (arr[i] >= current_height)
        {
            count++;
            current_height = arr[i];
        }
    }
    return count + 1;
}
long long solve(int arr[], int n)
{
    long long m = 0;
    sort(arr, arr + n);
    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] == arr[i + 1])
        {
            arr[i] = -1;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != -1)
        {
            m++;
        }
    }
    return 1LL * m * (m - 1);
}
int searchInsert(vector<int> &arr, int k)
{

    int low = 0;
    int high = arr.size() - 1;
    int ans = arr.size();

    while (low <= high)
    {

        int mid = low + (high - low) / 2;

        if (arr[mid] >= k)
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return ans;
}
// long long solve(int arr[], int n) {
//     sort(arr, arr + n);

//     long long ans = 0;

//     for (int i = 0; i < n; i++) {
//         int j = i + 1;
//         while (j < n && arr[j] == arr[i]) j++;

//         ans += (long long)(n - j);  // elements greater than arr[i]
//         i = j - 1;
//     }

//     return ans;
// }
int leftIndex(int N, int arr[], int X)
{
    int l = 0, r = N - 1;
    int ans = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (arr[mid] >= X)
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    return ans;
}
int countZeroes(vector<int> &arr)
{

    sort(arr.begin(), arr.end());

    auto l = lower_bound(arr.begin(), arr.end(), 0) - arr[0];
    auto r = upper_bound(arr.begin(), arr.end(), 0) - arr[0];

    return r - l;
}
int missingNumber(vector<int> &arr)
{
    sort(arr.begin(), arr.end());

    int x = 1;

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == x)
        {
            x++;
        }
    }
    return x;
}
long long merge(int arr[], int l, int mid, int r)
{
    vector<int> temp;

    int i = l, j = mid + 1;
    long long inv = 0;

    while (i <= mid && j <= r)
    {
        if (arr[i] <= arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else
        {
            temp.push_back(arr[j]);
            inv += (mid - i + 1);
            j++;
        }
    }
    while (i <= mid)
    {
        temp.push_back(arr[i++]);
    }
    while (j <= r)
    {
        temp.push_back(arr[j++]);
    }

    for (int k = l; k <= r; k++)
    {
        arr[k] = temp[k - l];
    }
    return inv;
}
long long mergeSort(int arr[], int l, int r)
{
    long long inv = 0;

    if (l < r)
    {
        int mid = l + (r - l) / 2;

        inv += mergeSort(arr, l, mid);
        inv += mergeSort(arr, mid + 1, r);
        inv += merge(arr, l, mid, r);
    }
    return inv;
}
vector<int> topKSumPairs(vector<int> &a, vector<int> &b, int k)
{
    int n = a.size();

    sort(a.begin(), a.end(), greater<int>());
    sort(b.begin(), b.end(), greater<int>());

    priority_queue<tuple<int, int, int>> pq;
    set<pair<int, int>> vis;

    pq.push({a[0] + b[0], 0, 0});
    vis.insert({0, 0});

    vector<int> ans;

    while (k--)
    {
        auto [sum, i, j] = pq.top();
        pq.pop();

        ans.push_back(sum);

        if (i + 1 < n && !vis.count({i + 1, j}))
        {
            pq.push({a[i + 1] + b[j], i + 1, j});
            vis.insert({i + 1, j});
        }

        if (j + 1 < n && !vis.count({i, j + 1}))
        {
            pq.push({a[i] + b[j + 1], i, j + 1});
            vis.insert({i, j + 1});
        }
    }
    return ans;
}
vector<int> replaceWithRank(vector<int> &arr, int N)
{
    vector<int> temp = arr;
    vector<int> result;

    sort(temp.begin(), temp.end());

    unordered_map<int, int> mp;
    int rank = 1;

    for (int i = 0; i < N; i++)
    {
        if (mp.find(temp[i]) == mp.end())
        {
            mp[temp[i]] = rank++;
        }
    }

    for (int i = 0; i < N; i++)
    {
        result.push_back(mp[arr[i]]);
    }
    return result;
}
int SumofMiddleElements(vector<int> &arr1, vector<int> &arr2)
{
    int n = arr1.size(), m = arr2.size();
    int k = n + m;

    int i = 0, j = 0, count = 0;
    int first_element = 0, last_element = 0, current = 0;

    while (i < n || j < m)
    {
        if (j == m || (i < n && arr1[i] <= arr2[j]))
        {
            current = arr1[i];
            i++;
        }
        else
        {
            current = arr2[j];
            j++;
        }
        count++;
        if (count == (k / 2))
        {
            first_element = current;
        }
        if (count == ((k / 2) + 1))
        {
            last_element = current;
            break;
        }
    }
    return first_element + last_element;
}
vector<vector<int>> minimumAbsDifference(vector<int> &arr)
{
    sort(arr.begin(), arr.end());

    vector<vector<int>> answer;
    int mm = INT_MAX;

    for (int i = 0; i < arr.size() - 1; i++)
    {
        int diff = arr[i + 1] - arr[i];

        if (diff < mm)
        {
            mm = diff;
            answer.clear(); 
            answer.push_back({arr[i], arr[i + 1]});
        }
        else if (diff == mm)
        {
            answer.push_back({arr[i], arr[i + 1]});
        }
    }
    return answer;
}
string mostCommonWord(string paragraph, vector<string>& banned) {
    for (char& c : paragraph) {
        if (ispunct(c)) {
            c = ' ';
        } else {
            c = tolower(c);
        }
    }
    unordered_set<string> bannedSet(banned.begin(), banned.end());
    
    unordered_map<string, int> wordCount;
    stringstream ss(paragraph);
    string word;

    string result = "";
    int maxCount = 0;
    while (ss >> word) {
         if (bannedSet.find(word) == bannedSet.end()) {
            wordCount[word]++;

            if (wordCount[word] > maxCount) {
                maxCount = wordCount[word];
                result = word;
            }
         }
    }
    return result;
}
int numEquivDominoPairs(vector<vector<int>> &dominoes)
{
    int number_of_pairs = 0;

    vector<int> operations;

    for (auto domino : dominoes)
    {
        operations.push_back(domino[0] + domino[1]);
    }
    
    unordered_map<int, int> freq;
    for (int x : operations)
    {
        freq[x]++;
    }
    for (auto it : freq)
    {
        if (it.second > 1)
        {
            number_of_pairs += (it.second * (it.second - 1)) / 2;
        }
    }
    return number_of_pairs;
}
// int numEquivDominoPairs(vector<vector<int>>& dominoes) {

//     unordered_map<int, int> freq;
//     int number_of_pairs = 0;

//     for (const auto& domino : dominoes) {

//         int val1 = min(domino[0], domino[1]);
//         int val2 = max(domino[0], domino[1]);
        
//         int key = val1 * 10 + val2;
        
//         number_of_pairs += freq[key];
        
//         freq[key]++;
//     }

//     return number_of_pairs;
// }
int numIdenticalPairs(vector<int> &nums)
{

    unordered_map<int, int> freq;

    for (int num : nums)
    {
        freq[num]++;
    }

    int maxCount = 0;
    for (auto it : freq)
    {
        if (it.second > 1)
        {
            maxCount += ((it.second * (it.second - 1)) / 2);
        }
    }
    return maxCount;
}
// int countKDifference(vector<int> &nums, int k)
// {

//     int count = 0;
//     for (int i = 0; i < nums.size(); i++)
//     {
//         for (int j = i + 1; j < nums.size(); j++)
//         {
//             if (abs(nums[i] - nums[j]) == k)
//             {
//                 count++;
//             }
//         }
//     }
//     return count;
// }
int countKDifference(vector<int> &nums, int k)
{
    int total_pairs = 0;
    unordered_map<int, int> freq;

    for (auto x : nums) 
    {
        int y1 = x - k;
        if (freq.find(y1) != freq.end())
        {
            total_pairs += freq[y1];
        }

        int y2 = x + k;
        if (freq.find(y2) != freq.end())
        {
            total_pairs += freq[y2];
        }
        freq[x]++;
    }
    return total_pairs;
}
int maxFrequencyElements(vector<int> &nums)
{

    unordered_map<int, int> freq;
    for (int num : nums)
    {
        freq[num]++;
    }
    int maxmm = INT_MIN;
    for (auto it : freq)
    {
        if (it.second > maxmm)
        {
            maxmm = it.second;
        }
    }
    int count = 0;

    for (auto it : freq)
    {
        if (it.second == maxmm)
        {
            count += maxmm;
        }
    }
    return count;
}
int maxFrequencyElements(vector<int> &nums)
{
    unordered_map<int, int> freq;
    int maxFreq = 0;
    int totalCount = 0;

    for (int num : nums)
    {
        freq[num]++;

        if (freq[num] > maxFreq)
        {
            maxFreq = freq[num];
            totalCount = maxFreq;
        }
        else if (freq[num] == maxFreq)
        {
            totalCount += maxFreq;
        }
    }

    return totalCount;
}
int getLeastFrequentDigit(int n)
{

    unordered_map<int, int> freq;

    while (n > 0)
    {
        int digit = n % 10;
        freq[digit]++;
        n /= 10;
    }
    int minmm = INT_MAX;
    int number;
    for (auto it : freq)
    {
        if (it.second < minmm)
        {
            minmm = it.second;
            number = it.first;
        }
        else if (it.second == minmm) 
        {
            if (it.first < number) 
            {
                number = it.first;
            }
        }
    }
    return number;
}

int32_t main()
{
    w_fast;
    int n; 
    cin >> n;   
    cout << getLeastFrequentDigit(n) << endl;
    return 0;
}