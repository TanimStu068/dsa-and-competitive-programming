// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)

int findShortestSubArray(vector<int> &nums)
{
    unordered_map<int, int> count;
    unordered_map<int, int> firstOccurrence;
    unordered_map<int, int> lastOccurrence;
    int n = nums.size();

    for (int i = 0; i < n; i++)
    {
        int num = nums[i];

        if (count.find(num) == count.end())
        {
            firstOccurrence[num] = i;
        }
        lastOccurrence[num] = i;

        count[num]++;
    }

    int degree = 0;
    for (auto &[num, freq] : count)
    {
        degree = max(degree, freq);
    }
    int minLength = n;

    for (auto &[num, freq] : count)
    {
        if (freq == degree)
        {
            int length = lastOccurrence[num] - firstOccurrence[num] + 1;
            minLength = min(minLength, length);
        }
    }
    return minLength;
}
vector<int> findDisappearedNumbers(vector<int> &nums)
{
    unordered_map<int, int> seen;
    vector<int> result;
    int n = nums.size();

    for (auto &num : nums)
    {
        seen[num] = 1;
    }
    for (int i = 1; i <= n; i++)
    {
        if (seen.find(i) == seen.end())
        {
            result.push_back(i);
        }
    }
    return result;
}
int maximumProduct(vector<int> &nums)
{
    sort(nums.begin(), nums.end());
    int n = nums.size();
    int product1 = nums[n - 1] * nums[n - 2] * nums[n - 3];
    int product2 = nums[0] * nums[1] * nums[n - 1];
    return max(product1, product2);
}
int longestOnes(vector<int> &nums, int k)
{
    int left = 0;
    int zeroCount = 0;
    int maxLen = 0;

    for (int right = 0; right < nums.size(); right++)
    {
        if (nums[right] == 0)
        {
            zeroCount++;
        }
        while (zeroCount > k)
        {
            if (nums[left] == 0)
            {
                zeroCount--;
            }
            left++;
        }

        maxLen = max(maxLen, right - left + 1);
    }

    return maxLen;
}
int pivotIndex(vector<int> &nums)
{
    int totalSum = 0;
    int leftSum = 0;

    for (int num : nums)
    {
        totalSum += num;
    }

    for (int i = 0; i < nums.size(); i++)
    {
        int rightSum = totalSum - leftSum - nums[i];

        if (leftSum == rightSum)
        {
            return i;
        }
        leftSum += nums[i];
    }

    return -1;
}
vector<vector<int>> findDifference(vector<int> &nums1, vector<int> &nums2)
{
    unordered_set<int> set1(nums1.begin(), nums1.end());
    unordered_set<int> set2(nums2.begin(), nums2.end());

    vector<int> onlyIn1;
    vector<int> onlyIn2;

    for (int num : set1)
    {
        if (set2.find(num) == set2.end())
        {
            onlyIn1.push_back(num);
        }
    }

    for (int num : set2)
    {
        if (set1.find(num) == set1.end())
        {
            onlyIn2.push_back(num);
        }
    }

    return {onlyIn1, onlyIn2};
}
string removeStars(string s)
{
    string result;

    for (char c : s)
    {
        if (c == '*')
        {
            if (!result.empty())
            {
                result.pop_back();
            }
        }
        else
        {
            result.push_back(c);
        }
    }

    return result;
}
vector<int> asteroidCollision(vector<int> &asteroids)
{
    vector<int> stack;

    for (int ast : asteroids)
    {
        bool exploded = false;

        while (!stack.empty() && ast < 0 && stack.back() > 0)
        {
            int top = stack.back();

            if (abs(ast) > abs(top))
            {
                stack.pop_back();
            }
            else if (abs(ast) == abs(top))
            {
                stack.pop_back();
                exploded = true;
                break;
            }
            else
            {
                exploded = true;
                break;
            }
        }

        if (!exploded)
        {
            stack.push_back(ast);
        }
    }

    return stack;
}
// int alternateDigitSum(int n)
// {
//     int sum = 0, i = 1;
//     while (n > 0)
//     {
//         int digit = n % 10;
//         if (i & 1)
//         {
//             sum += digit;
//         }
//         else
//         {
//             sum -= digit;
//         }
//         n /= 10;
//         i++;
//     }
//     return sum;
// }
int alternateDigitSum(int n)
{
    string s = to_string(n);
    int sum = 0;

    for (int i = 0; i < s.length(); i++)
    {
        int digit = s[i] - '0';

        if (i % 2 == 0)
        {
            sum += digit;
        }
        else
        {
            sum -= digit;
        }
    }

    return sum;
}
int differenceOfSum(vector<int> &nums)
{
    int total_sum = 0;
    for (auto &num : nums)
    {
        total_sum += num;
    }

    int digit_sum = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        int temp = nums[i];
        while (temp > 0)
        {
            int digit = temp % 10;
            digit_sum += digit;
            temp /= 10;
        }
    }
    return abs(total_sum - digit_sum);
}
int oddCells(int m, int n, vector<vector<int>> &indices)
{
    vector<vector<int>> matrix(m, vector<int>(n, 0));

    for (auto &idx : indices)
    {
        int ri = idx[0], ci = idx[1];

        for (int j = 0; j < n; j++)
        {
            matrix[ri][j]++;
        }

        for (int i = 0; i < m; i++)
        {
            matrix[i][ci]++;
        }
    }

    int oddCount = 0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (matrix[i][j] % 2 == 1)
            {
                oddCount++;
            }
        }
    }

    return oddCount;
}
vector<vector<int>> transpose(vector<vector<int>> &mat)
{
    int n = mat.size();
    vector<vector<int>> result(n, vector<int>(n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            result[j][i] = mat[i][j];
        }
    }
    return result;
}
int kthSmallest(vector<int> arr, int k) {
    sort(arr.begin(), arr.end());
    return arr[k - 1];
}
vector<int> boundaryTraversal(vector<vector<int>> &mat)
{
    vector<int> answer;
    int column = mat[0].size();
    int row = mat.size();

    if (row == 1)
    {
        for (int j = 0; j < column; j++)
        {
            answer.push_back(mat[0][j]);
        }
        return answer;
    }

    if (column == 1)
    {
        for (int i = 0; i < row; i++)
        {
            answer.push_back(mat[i][0]);
        }
        return answer;
    }

    for (int i = 0; i < column; i++)
    {
        answer.push_back(mat[0][i]);
    }

    for (int i = 1; i < row; i++)
    {
        answer.push_back(mat[i][column - 1]);
    }

    for (int j = column - 2; j >= 0; j--)
    {
        answer.push_back(mat[row - 1][j]);
    }

    for (int i = row - 2; i > 0; i--)
    {
        answer.push_back(mat[i][0]);
    }

    return answer;
}
vector<int> snakePattern(vector<vector<int>> matrix)
{
    vector<int> answer;
    int row = matrix.size();
    int column = matrix[0].size();

    for (int i = 0; i < row; i++)
    {
        if (i % 2 == 0)
        {
            for (int j = 0; j < column; j++)
            {
                answer.push_back(matrix[i][j]);
            }
        }
        else
        {
            for (int j = column - 1; j >= 0; j--)
            {
                answer.push_back(matrix[i][j]);
            }
        }
    }
    return answer;
}
int minRow(vector<vector<int>> &mat)
{
    int min_one_row = INT_MAX, cnt = 0;
    int row = mat.size(), min_index;
    int column = mat[0].size();
    for (int i = 0; i < row; i++)
    {
        cnt = 0;
        for (int j = 0; j < column; j++)
        {
            if (mat[i][j] == 1)
            {
                cnt++;
            }
        }
        if (cnt < min_one_row)
        {
            min_one_row = cnt;
            min_index = i;
        }
    }
    return min_index + 1;
}
int maxZeros(vector<vector<int>> arr)
{
    int row = arr.size(), max_index, max_zero_column = INT_MIN;
    int column = arr[0].size(), cnt = 0;
    for (int i = 0; i < column; i++)
    {
        cnt = 0;
        for (int j = 0; j < row; j++)
        {
            if (arr[i][j] == 0)
            {
                cnt++;
            }
        }
        if (cnt > max_zero_column)
        {
            max_zero_column = cnt;
            max_index = i;
        }
    }
    return max_index + 1;
}
vector<int> sumTriangles(vector<vector<int>> &mat)
{
    int sum_upper = 0, sum_lower = 0;
    int row = mat.size();
    int column = mat[0].size();

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            if (i <= j)
            {
                sum_upper += mat[i][j];
            }
            if (i >= j)
            {
                sum_lower += mat[i][j];
            }
        }
    }
    return {sum_upper, sum_lower};
}
long long sumMatrix(long long n, long long q)
{
    long long low = max(1LL, q - n);
    long long high = min(n, q - 1);

    if (low > high)
    {
        return 0;
    }
    return high - low + 1;
}
vector<int> diagView(vector<vector<int>> mat)
{
    vector<int> answer;
    int row = mat.size();
    int column = mat[0].size();

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
        }
    }
}
int minJumps(vector<int> &nums)
{
    int n = nums.size();
    if (n == 1)
        return 0;

    int maxVal = *max_element(nums.begin(), nums.end());

    vector<bool> isPrime(maxVal + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= maxVal; i++)
    {
        if (isPrime[i])
        {
            for (int j = i * i; j <= maxVal; j += i)
            {
                isPrime[j] = false;
            }
        }
    }

    unordered_map<int, vector<int>> primeToIndices;
    for (int i = 0; i < n; i++)
    {
        int val = nums[i];
        int temp = val;
        for (int p = 2; p * p <= temp; p++)
        {
            if (temp % p == 0)
            {
                if (isPrime[p] && p <= maxVal)
                {
                    primeToIndices[p].push_back(i);
                }
                while (temp % p == 0)
                    temp /= p;
            }
        }
        if (temp > 1 && isPrime[temp] && temp <= maxVal)
        {
            primeToIndices[temp].push_back(i);
        }
    }

    queue<int> q;
    vector<int> dist(n, -1);
    dist[0] = 0;
    q.push(0);

    while (!q.empty())
    {
        int curr = q.front();
        q.pop();

        if (curr == n - 1)
            return dist[curr];

        if (curr + 1 < n && dist[curr + 1] == -1)
        {
            dist[curr + 1] = dist[curr] + 1;
            q.push(curr + 1);
        }
        if (curr - 1 >= 0 && dist[curr - 1] == -1)
        {
            dist[curr - 1] = dist[curr] + 1;
            q.push(curr - 1);
        }

        int val = nums[curr];
        if (isPrime[val])
        {
            int p = val;
            if (primeToIndices.count(p))
            {
                for (int idx : primeToIndices[p])
                {
                    if (dist[idx] == -1 && idx != curr)
                    {
                        dist[idx] = dist[curr] + 1;
                        q.push(idx);
                    }
                }
                primeToIndices.erase(p);
            }
        }
    }

    return dist[n - 1];
}
bool isPowerOfTwo(int n) {
    if (n <= 0) {
        return false;
    }
    return (n & (n - 1)) == 0;
}
int hammingWeight(int n) {
    int count = 0;
    while (n > 0) {
        count += n & 1;
        n >>= 1;
    }
    return count;
}
int singleNumber(vector<int>& nums) {
    int result = 0;
    for (int num : nums) {
        result ^= num;
    }   
    return result;
}
int missingNumber(vector<int>& nums) {
    int n = nums.size();
    int result = n;

    for (int i = 0; i < n; i++) {
        result ^= i;
        result ^= nums[i];
    }

    return result;
}
vector<int> sortedSquares(vector<int>& nums) {
    int n = nums.size();
    vector<int> result(n);
    int left = 0, right = n - 1;
    int pos = n - 1;
    
    while (left <= right) {
        int leftSquare = nums[left] * nums[left];
        int rightSquare = nums[right] * nums[right];

        if (leftSquare > rightSquare) {
            result[pos--] = leftSquare;
            left++;
        } else {
            result[pos--] = rightSquare;
            right--;
        }
    }
    return result;
}
int addDigits(int num) {
    if (num == 0) {
        return 0;
    }
    return 1 + (num - 1) % 9;
}
bool isPrime(int x) {
    if (x < 2) {
        return false;
    }

    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return false;
        }
    }
    return true;
}
bool isThree(int n) {
   int r = sqrt(n);

   if (r * r != n) return false;
   return isPrime(r);
}
int gcdOfOddEvenSums(int n) {
    return n; 
}
int32_t main()
{
    w_fast;
    int n;
    cin >> n;
   
    cout << isPowerOfTwo(n) << '\n';

    return 0;
}