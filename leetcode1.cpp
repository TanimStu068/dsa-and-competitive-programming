// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)

vector<int> applyOperations(vector<int> &nums)
{
    int n = nums.size();
    vector<int> answer;
    for (int i = 0; i < n - 1; i++)
    {
        if (nums[i] == nums[i + 1])
        {
            nums[i] *= 2;
            nums[i + 1] = 0;
        }
    }
    int count_zero = 0;
    for (int i = 0; i < n; i++)
    {
        if (nums[i] != 0)
        {
            answer.push_back(nums[i]);
        }
        else
        {
            count_zero++;
        }
    }
    for (int i = 1; i <= count_zero; i++)
    {
        answer.push_back(0);
    }
    return answer;
}
int countPairs(vector<int> &nums, int target)
{
}
int32_t main()
{
    w_fast;
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    vector<int> answer = applyOperations(nums);
    for (auto x : answer)
    {
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
}