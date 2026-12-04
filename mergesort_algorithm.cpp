#include <bits/stdc++.h>
using namespace std;

void merge(vector<int> &arr, int start, int mid, int end)
{
    vector<int> left(start + arr.begin(), arr.begin() + mid + 1);
    vector<int> right(mid + 1 + arr.begin(), arr.begin() + end + 1);

    int i = 0, j = 0, k = start;

    while (i < left.size() && j < right.size())
    {
        if (left[i] < right[j])
        {
            arr[k++] = left[i++];
        }
        else
        {
            arr[k++] = right[j++];
        }
    }

    while (i < left.size())
    {
        arr[k++] = left[i++];
    }
    while (j < right.size())
    {
        arr[k++] = right[j++];
    }
}

void mergeSort(vector<int> &arr, int start, int end)
{
    if (start >= end)
        return;

    int mid = start + (end - start) / 2;

    mergeSort(arr, start, mid);
    mergeSort(arr, mid + 1, end);

    merge(arr, start, mid, end);
}

void sort012(vector<int> &arr)
{
    int n = arr.size() - 1, i = 0;
    int count_zero = 0, count_one = 0, count_two = 0;
    while (i <= n)
    {
        if (arr[i] == 0)
            count_zero++;
        if (arr[i] == 1)
            count_one++;
        if (arr[i] == 2)
            count_two++;
        i++;
    }
    i = 0;
    while (i <= n)
    {
        if (count_zero == 0)
            break;
        arr[i++] = 0;
        count_zero--;
    }
    while (i <= n)
    {
        if (count_one == 0)
            break;
        arr[i++] = 1;
        count_one--;
    }
    while (i <= n)
    {
        if (count_two == 0)
            break;
        arr[i++] = 2;
        count_two--;
    }
}
vector<int> getRow(int rowIndex)
{
    vector<int> row;
    long long value = 1;
    row.push_back(value);

    for (int i = 1; i <= rowIndex; i++)
    {
        value = value * (rowIndex - i + 1);
    }
    return row;
}
int minJumps(vector<int> &arr)
{
    if (arr[0] == 0)
        return -1;
    int count = 0, n = arr.size();
    for (int i = 0; i < n;)
    {
        if (arr[i] >= n - i - 1)
        {
            break;
        }
        if (i + arr[i] > n)
            break;

        i += arr[i];
        count++;
    }
    return count + 1;
}
void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
{
    int i = 0, j = 0, k = 0;
    while (i < nums1.size() && j < nums2.size())
    {
        if (nums1[i] < nums2[j])
        {
            nums1[k++] = nums1[i++];
        }
        else
        {
            nums1[k++] = nums2[j++];
        }
    }
}
void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
{
    int i = m - 1;
    int j = n - 1;
    int k = m + n - 1;

    while (i >= 0 && j >= 0)
    {
        if (nums1[i] > nums2[j])
        {
            nums1[k--] = nums1[i--];
        }
        else
        {
            nums1[k--] = nums2[j--];
        }
    }
    while (j >= 0)
    {
        nums1[k--] = nums2[j--];
    }
}
vector<int> intersection(vector<int> &nums1, int n, int m, vector<int> &nums2)
{
    vector<int> answer;
    unordered_set<int> s(nums1.begin(), nums1.end());

    for (auto num : nums2)
    {
        if (s.count(num))
        {
            answer.push_back(num);
            s.erase(num);
        }
    }
    return answer;
}
vector<int> intersection(vector<int> &nums1, int n, int m, vector<int> &nums2)
{
    vector<int> answer;
    int i = 0, j = 0;
    while (i < nums1.size() && j < nums2.size())
    {
        if (nums1[i] == nums2[j])
        {
            if (answer.empty() || answer.back() != nums1[i])
            {
                answer.push_back(nums1[i]);
            }
            i++;
            j++;
        }
        else if (nums1[i] < nums2[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }
    return answer;
}
bool containsDuplicate(vector<int> &nums)
{
    unordered_map<int, bool> seen;
    for (auto num : nums)
    {
        if (seen[num])
            return true;
        seen[num] = true;
    }
    return false;
}
int majorityElement(vector<int> &nums)
{
    int n = nums.size();
    unordered_map<int, int> seen;
    for (auto num : nums)
    {
        seen[num]++;

        if (seen[num] > n / 2)
        {
            return num;
        }
    }
    return -1;
}
int findMaxConsecutiveOnes(vector<int> &nums)
{
    int length = 0, max_length = 0;
    for (auto num : nums)
    {
        if (num == 0)
            length = 0;
        if (num == 1)
            length++;
        max_length = max(max_length, length);
    }
    return max_length;
}
int main()
{
    int n;
    cin >> n;

    vector<int> nums1(n);

    for (int i = 0; i < n; i++)
        cin >> nums1[i];

    cout << findMaxConsecutiveOnes(nums1);
}