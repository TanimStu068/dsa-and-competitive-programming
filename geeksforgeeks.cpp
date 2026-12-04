// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)

int binarysearch(vector<int> &arr, int k)
{
    int l = 0, r = arr.size() - 1, ans = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if (arr[mid] >= k)
        {
            ans = mid;
            r = mid - 1;
        }

        else
        {
            l = mid + 1;
        }
    }
    if (ans != -1 && arr[ans] == k)
    {
        return ans;
    }
    return -1;
}
bool isPalindrome(string &s)
{
    int n = s.size();
    for (int i = 0; i < n / 2; i++)
    {
        if (s[i] != s[n - i - 1])
        {
            return false;
        }
    }
    return true;
}
string reverseString(string &s)
{
    int n = s.size();
    for (int i = 0; i < n / 2; i++)
    {
        swap(s[i], s[n - i - 1]);
    }
    return s;
}
string reverseWords(string &s)
{
    vector<string> answer;
    string s1;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] != '.')
        {
            s1.push_back(s[i]);
        }
        else
        {
            if (s1.size() > 0)
            {
                answer.push_back(s1);
                s1.clear();
            }
        }
    }
    if (!s1.empty())
    {
        answer.push_back(s1);
    }
    if (answer.empty())
        return "";
    s1.clear();
    for (int i = answer.size() - 1; i >= 0; i--)
    {
        for (int j = 0; j < answer[i].size(); j++)
        {
            s1.push_back(answer[i][j]);
        }
        if (i != 0)
        {
            s1.push_back('.');
        }
    }
    return s1;
}
string longestPalindrome(string &s)
{
    int n = s.size();
    int start = 0;
    int maxLength = 1;

    for (int i = 0; i < n; i++)
    {
        int low = i - 1;
        int high = i + 1;
        while (low >= 0 && high < n && s[low] == s[high])
        {
            if (high - low + 1 > maxLength)
            {
                start = low;
                maxLength = high - low + 1;
            }
            low--;
            high++;
        }
        low = i;
        high = i + 1;
        while (low >= 0 && high < n && s[low] == s[high])
        {
            if (high - low + 1 > maxLength)
            {
                start = low;
                maxLength = high - low + 1;
            }
            low--;
            high++;
        }
    }

    string res = "";
    for (int i = start; i < start + maxLength; i++)
    {
        res += s[i];
    }
    return res;
}
// bool areAnagrams(string& s1, string& s2) {
//     sort(s1.begin(), s1.end());
//     sort(s2.begin(), s2.end());

//     if (s1 == s2) {
//         return true;
//     }
//     return false;
// }
bool areAnagrams(string &s1, string &s2)
{
    if (s1.length() != s2.length())
    {
        return false;
    }
    int freq[26] = {0};
    for (int i = 0; i < s1.size(); i++)
    {
        freq[s1[i] - 'a']++;
        freq[s2[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++)
    {
        if (freq[i] != 0)
        {
            return false;
        }
    }
    return true;
}
string removeDups(string &s)
{
    bool seen[100000] = {false};
    int j = 0;
    for (int i = 0; i < s.size(); i++)
    {
        unsigned char current = (unsigned char)s[i];
        if (!seen[current])
        {
            seen[current] = true;
            s[j++] = s[i];
        }
    }
    s.erase(j);
    return s;
}
bool isRotated(string &s1, string &s2)
{
    if (s1.length() != s2.length())
        return false;

    if (s1.length() < 2)
        return s1 == s2;
    int n = s1.length();

    string leftRot = s1.substr(2) + s1.substr(0, 2);
    string rightRot = s1.substr(n - 2) + s1.substr(0, n - 2);

    return (s2 == leftRot || s2 == rightRot);
}
string roundToNearest(string s)
{
    int n = s.size();
    int last = s[n - 1] - '0';

    if (last <= 5)
    {
        s[n - 1] = '0';
        return s;
    }

    int i = n - 2;
    while (i >= 0 && s[i] == '9')
    {
        s[i] = '0';
        i--;
    }

    if (i < 0)
        s = '1' + s;
    else
        s[i]++;

    s[s.size() - 1] = '0';
    return s;
}
int findSum(string &s)
{
    int sum = 0, cnt = 0, num = 0, flag = 0;
    string s1;

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            s1.push_back(s[i]);
        }
        else
        {
            if (s1.length() > 0)
            {
                num = stoi(s1);
                sum += num;
                s1.clear();
            }
        }
    }
    if (s1.length() > 0)
        sum += stoi(s1);
    return sum;
}
string printString(string s, char ch, int count)
{
    int index = -1, cnt = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == ch)
        {
            cnt++;
        }
        if (cnt == count)
        {
            index = i;
            break;
        }
    }
    if (index == -1)
        return "";
    string answer = s.substr(index + 1);
    return answer;
}
bool checkPangram(string &s)
{
    int hsh[27] = {0};
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] += 32;
        }
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            hsh[s[i] - 'a' + 1]++;
        }
    }
    for (int i = 1; i <= 26; i++)
    {
        if (hsh[i] == 0)
            return false;
    }
    return true;
}
string firstRepChar(string s)
{
    unordered_map<int, bool> seen;
    string answer;
    for (auto x : s)
    {
        if (!seen[x])
        {
            seen[x] = true;
        }
        else
        {
            answer.push_back(x);
            break;
        }
    }
    if (answer.empty())
        return "-1";
    return answer;
}
int minIndexChar(string &s1, string &s2)
{
    unordered_map<char, int> takes2;
    for (auto x : s2)
    {
        takes2[x]++;
    }
    int index = -1;
    for (int i = 0; i < s1.size(); i++)
    {
        if (takes2[s1[i]] > 0)
        {
            index = i;
            break;
        }
    }
    return index;
}
long long getNextEven(string x)
{
    bool hasEven = false;
    for (char c : x)
    {
        if ((c - '0') % 2 == 0)
        {
            hasEven = true;
            break;
        }
    }
    if (!hasEven)
        return -1;

    while (next_permutation(x.begin(), x.end()))
    {
        if ((x.back() - '0') % 2 == 0)
        {
            return stoll(x);
        }
    }
    return -1;
}
int lengthOfLastWord(string s)
{

    int cnt = 0, ans;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] != ' ')
        {
            cnt++;
        }
        else if (s[i] == ' ' || i == s.size())
        {
            if (cnt != 0)
                ans = cnt;
            cnt = 0;
        }
    }
    if (cnt != 0)
        return cnt;
    return ans;
}
string toLowerCase(string s)
{
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] += 32;
        }
    }
    return s;
}
// string shortestCompletingWord(string licensePlate, vector<string>& words) {
//     unordered_map<char, int> licensePlatecount;
//     for (int i = 0; i < licensePlate.size(); i++) {
//         if (licensePlate[i] >= 'A' && licensePlate[i] <= 'Z') {
//             licensePlate[i] += 32;
//         }
//         if (licensePlate[i] >= 'a' && licensePlate[i] <= 'z') {
//             licensePlatecount[licensePlate[i]]++;
//         }
//     }
//     for (int i = 0; i < words.size(); i++) {
//         unordered_map<char, int> wordLetterCount;
//         for (int j = 0; j < words[i].size(); j++) {
//             wordLetterCount[words[i][j]]++;
//         }

//         if (wordLetterCount == licensePlatecount) {
//             return words[i];
//         } else {
//             wordLetterCount.clear();
//         }
//     }
// }
string shortestCompletingWord(string licensePlate, vector<string> &words)
{
    unordered_map<char, int> required;

    for (auto c : licensePlate)
    {
        if (isalpha(c))
        {
            required[tolower(c)]++;
        }
    }
    string result = "";
    for (string &word : words)
    {
        unordered_map<char, int> count;

        for (char c : word)
        {
            count[tolower(c)]++;
        }

        bool ok = true;
        for (auto &[c, cnt] : required)
        {
            if (count[c] < cnt)
            {
                ok = false;
                break;
            }
        }
        if (ok)
        {
            if (result == "" || word.size() < result.size())
            {
                result = word;
            }
        }
    }
    return result;
}
bool isIsomorphic(string s, string t)
{
    if (s.length() != t.length())
        return false;

    string temps = s;
    string tempt = t;
    for (int i = 0; i < s.length(); i++)
    {
        swap(s[i], t[i]);
    }
    return (temps == t && tempt == s);
}
int repeatedCharacter(string &s)
{
    int hsh[26] = {0};
    int index = -1;
    for (int i = 0; i < s.size(); i++)
    {
        hsh[s[i] - 'a']++;
    }
    for (int i = 0; i < s.size(); i++)
    {
        if (hsh[s[i] - 'a'] > 1)
        {
            index = i;
            break;
        }
    }
    return index;
}

int majorityElement(vector<int> &nums)
{
    unordered_map<int, int> seen;
    for (int i = 0; i < nums.size(); i++)
    {
        seen[nums[i]]++;
    }
    int n = nums.size();
    for (int i = 0; i < nums.size(); i++)
    {
        if (seen[nums[i]] > (n / 2))
        {
            return nums[i];
        }
    }
}
string arrangeString(string str)
{
    string answer;
    int sum = 0;
    for (auto x : str)
    {
        if (x >= 'A' && x <= 'Z')
        {
            answer.push_back(x);
        }
        else
        {
            sum += (x - '0');
        }
    }
    sort(answer.begin(), answer.end());

    if (sum > 0)
    {
        answer += to_string(sum);
    }
    return answer;
}
bool balancedNumber(string N)
{
    int left = 0, right = 0;
    int n = N.size();
    for (int i = 0; i < n / 2; i++)
    {
        left += (N[i] - '0');
    }
    for (int i = n - 1; i > n / 2; i--)
    {
        right += (N[i] - '0');
    }

    if (left == right)
        return true;
    return false;
}
int climbStairs(int n)
{
    if (n <= 2)
        return n;

    int prev1 = 1;
    int prev2 = 2;
    int current;

    for (int i = 3; i <= n; i++)
    {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    return prev1;
}
// int climbStairs(int n) 
// {
//     if (n == 1) return 1;
//     if (n == 2) return 2;

//     return climbStairs(n - 1) + climbStairs(n - 2);
// }
int gcd(int a, int b)
{
    int result = min(a, b);
    while (result > 0)
    {
        if (a % result == 0 && b % result == 0)
        {
            break;
        }
        result--;
    }
    return result;
}
// int gcd(int a, int b) {
//     if (a == 0) return b;
//     if (b == 0) return a;
//     if (a == b) return a;
//     if (a > b) return gcd(a - b, a);
//     return gcd(a, b - a);
// }
// int gcd(int a, int b) {
//     return b == 0 ? a : gcd(b, a % b);
// }
// int gcd(int a, int b) {
//     return __gcd(a, b);
// }
int lcm(int a, int b)
{
    return (a * b) / gcd(a, b);
}
// int lcm(int a, int b) {
//     int g = max(a, b);
//     int s = min(a, b);
//     for (int i = g; i <= a * b; i += g) {
//         if (i % s == 0) {
//             return i;
//         }
//     }
// }
// int lcm(int a, int b) {
//     return (a / gcd(a, b)) * b;
// }
int check(string str)
{
    int n = str.size();
    int digitSum = 0;
    for (auto x : str)
    {
        digitSum += (x - '0');
    }
    return (digitSum % 3 == 0);
}
void findSequence(string str)
{
    int n = str.length();
    int total = 1 << n;
    vector<string> answer;
    for (int mask = 0; mask < total; mask++)
    {
        string temp = "";
        for (int i = 0; i < n; i++)
        {
            if (mask & (1 << i))
            {
                temp += str[i];
            }
        }
        answer.push_back(temp);
        temp.clear();
    }
    bool flag = false;
    for (int i = 0; i < answer.size(); i++)
    {
        int num = stoi(answer[i]);
        int root = sqrt(num);

        if (num > 0 && (root * root == num))
        {
            cout << num << ' ' << n - answer[i].size() << endl;
            flag = true;
            break;
        }
    }
    if (!flag)
    {
        cout << '-1' << endl;
    }
}
void findMinRemovalToGetPerfectSquare(string str)
{
    int n = str.length();
    int total = 1 << n;
    int minRemoval = INT_MAX;
    int answer;
    for (int mask = 0; mask < total; mask++)
    {
        string temp = "";
        for (int i = 0; i < n; i++)
        {
            if (mask & (1 << i))
            {
                temp += str[i];
            }
        }

        if (temp.empty())
            continue;
        if (temp.size() > 1 && temp[0] == '0')
            continue;

        long long num = stoll(temp);
        long long root = sqrt(num);

        if (root * root == num)
        {
            int removal = n - (int)temp.size();
            if (removal < minRemoval)
            {
                minRemoval = removal;
                answer = num;
            }
        }
    }

    if (minRemoval == INT_MAX)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << answer << ' ' << minRemoval << endl;
    }
}
char getMaxOccuringChar(string &s)
{
    unordered_map<char, int> freq;
    sort(s.begin(), s.end());
    for (auto x : s)
    {
        freq[x]++;
    }
    int maximum_value = INT_MIN;
    char ch;
    for (char x : s)
    {
        if (freq[x] > maximum_value)
        {
            maximum_value = freq[x];
            ch = x;
        }
    }
    return ch;
}
string removeDuplicates(string &s)
{
    unordered_map<char, int> seen;
    for (int i = 0; i < s.size(); i++)
    {
        if (seen[s[i]] == 0)
        {
            seen[s[i]]++;
        }
        else
        {
            s[i] = '.';
        }
    }
    s.erase(remove(s.begin(), s.end(), '.'), s.end());
    return s;
}
// string removeConsecutiveCharacter(string &s)
// {
//     for (int i = 0; i < s.size() - 1; i++)
//     {
//         if (s[i] == s[i + 1])
//         {
//             s[i + 1] = '.';
//         }
//     }
//     s.erase(remove(s.begin(), s.end(), '.'), s.end());
//     return s;
// }
string removeConsecutiveCharacter(const string &s)
{
    if (s.empty())
        return "";

    string result;
    result += s[0];

    for (int i = 1; i < s.size(); i++)
    {
        if (s[i] != s[i - 1])
        {
            result += s[i];
        }
    }

    return result;
}
bool isPowerOfFour(int n) {
    if (n <= 0) return false;
    while (n % 4 == 0) {
       n /= 4;
    }   
    return n == 1;
}
bool checkPerfectNumber(int n)
{
    if (n == 1) return false;
    int sum = 0;
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
            if (i != n / i && n / i != n)
            {
                sum += (n / i);
            }
        }
    }
    return sum == n;
}
string addStrings(string num1, string num2) {
    int number = stoi(num1);
    int number2 = stoi(num2);
    number += number2;
    num1 = to_string(number);
    return num1;
}
string reverse(const string &S)
{
    stack<char> st;
    for (char c : S)
    {
        st.push(c);
    }
    string reverse = "";
    while (!st.empty())
    {
        reverse += st.top();
        st.pop();
    }
    return reverse;
}
bool isIsogram(string &s)
{
    unordered_map<char, int> seen;
    bool flag = true;
    for (auto x : s)
    {
        if (seen[x] == 0)
        {
            seen[x]++;
        }
        else
        {
            flag = false;
            break;
        }
    }
    return flag;
}
int countWords(string s) {
    int n = s.length();
    int count = 0;
    int i = 0;
    while (i < n) {
        while (i < n && (s[i] != '\n' || s[i] != '\t' || s[i] != ' ')) {
            i++;
        }
        if (i < n) {
            count++;
            while (i < n && s[i] != ' ' && s[i] != '\n' && s[i] != '\t') {
                i++;
            }
        }
    }
    return count;
}
// vector<int> findTwoElement(vector<int> &arr)
// {
//     int dublicate;
//     int n = arr.size();
//     sort(arr.begin(), arr.end());
//     for (int i = 0; i < n - 1; i++)
//     {
//         if (arr[i] == arr[i + 1])
//         {
//             dublicate = arr[i];
//             break;
//         }
//     }
//     set<int> s;
//     for (auto a : arr)
//     {
//         s.insert(a);
//     }
//     int total_sum = (n * (n + 1)) / 2;
//     int current_sum = 0;
//     for (auto a : s)
//     {
//         current_sum += a;
//     }
//     int missing = total_sum - current_sum;
//     return {dublicate, missing};
// }
vector<int> findTwoElement(vector<int> &arr)
{
    long long n = arr.size();
    long long S = 0, P = 0;
    for (int x : arr)
    {
        S += x;
        P += 1LL * x * x;
    }
    long long Sn = n * (n + 1) / 2;
    long long Pn = n * (n + 1) * (2 * n + 1) / 6;

    long long diff = S - Sn;
    long long square_diff = P - Pn;

    long long sum = square_diff / diff;

    long long dublicate = (diff + sum) / 2;
    long long missing = dublicate - diff;

    return {(int)dublicate, (int)missing};
}
bool isPrime(int n)
{
    if (n == 1)
        return false;
    if (n == 2)
        return true;
    if (n % 2 == 0)
        return false;
    for (int i = 3; i * i <= n; i += 2)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}
bool armstrongNumber(int n)
{
    int sum = 0;
    int temp = n;
    while (temp > 0)
    {
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }
    return sum == n;
}
bool isPerfect(int n)
{
    int sum = 1;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            sum += i + (n / i);
        }
         
    }
    return sum == n;
}
long long sumOfDivisors(long long n)
{
    long long sum, answer = 0;
    for (int i = 1; i <= n; i++)
    {
        sum = 0;
        for (int j = 1; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                sum += j;
                if (i / j != 1 && i / j != j)
                {
                    sum += i / j;
                }
            }
        }
        answer += sum;
    }
    return answer;
}
int inSequence(int a, int b, int c)
{
    if ((b - a + c) % c == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void print_divisors(int n)
{
    vector<int> divisors;
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            divisors.push_back(i);
            if (n / i != i)
            {
                divisors.push_back(n / i);
            }
        }
    }
    sort(divisors.begin(), divisors.end());
    for (auto divisor : divisors)
    {
        cout << divisor << ' ';
    }
}
int mean(vector<int> &arr)
{
    int sum = 0;
    for (auto x : arr)
    {
        sum += x;
    }
    return sum / arr.size();
}
int median(vector<int> &arr)
{
    sort(arr.begin(), arr.end());
    int n = arr.size();
    if (n & 1)
    {
        return arr[n / 2];
    }
    return (arr[n / 2] + arr[n / 2 - 1]) / 2;
}
int sumOfNaturals(int n) {
    return n * (n + 1) / 2;
}
vector<long long> factorialNumbers(long long n)
{
    long long factorial = 1;
    vector<long long> factorials;
    int i = 1;
    while (factorial <= n)
    {
        factorials.push_back(factorial);
        i++;
        factorial *= i;
    }
    return factorials;
}
// long long maxDiamonds(vector<int> &arr, int k)
// {
//     long long answer = 0;
//     for (int i = 1; i <= k; i++)
//     {
//         sort(arr.begin(), arr.end(), greater<int>());
//         answer += arr[0];
//         arr[0] = arr[0] / 2;
//     }
//     return answer;
// }
long long maxDiamonds(vector<int> &arr, int k)
{
    priority_queue<int> pq(arr.begin(), arr.end());

    long long answer = 0;
    for (int i = 0; i < k; i++)
    {
        int top = pq.top();
        pq.pop();

        answer += top;
        pq.push(top / 2);
    }
    return answer;
}
int totalCount(int k, vector<int> &arr)
{
    int count = 0;
    for (int element : arr)
    {
        if (element < k || element % k != 0)
        {
            count++;
        }
        count += element / k;
    }
    return count;
}
bool canConstruct(string ransomNote, string magazine) {
    int freq[26] = {0};

    for (char ch : magazine) {
        freq[ch - 'a']++;
    }
    for (char ch : ransomNote) {
        freq[ch - 'a']--;
        if (freq[ch - 'a'] < 0) {
            return false;
        }
    }
    return true;
}
int countLargestGroup(int n)
{
    unordered_map<int, int> groupSize;

    for (int i = 1; i <= n; i++)
    {
        int num = i, sum = 0;
        while (num > 0)
        {
            sum += num % 10;
            num /= 10;
        }
        groupSize[sum]++;
    }

    int maxSize = 0, count = 0;
    for (auto &[key, value] : groupSize)
    {
        if (value > maxSize)
        {
            maxSize = value;
            count = 1;
        }
        else if (value == maxSize)
        {
            count++;
        }
    }
    return count;
}
int sumOfUnique(vector<int> &nums)
{
    unordered_map<int, int> seen;
    for (auto num : nums)
    {
        seen[num]++;
    }
    int sum = 0;
    for (auto num : nums)
    {
        if (seen[num] == 1)
        {
            sum += num;
        }
    }
    return sum;
}
int findNumbers(vector<int> &nums)
{
    int max_digit_number_count = 0;
    for (int num : nums)
    {
        int number_of_digit = 0;
        while (num > 0)
        {
            int digit = num % 10;
            num /= 10;
            number_of_digit++;
        }
        if (number_of_digit % 2 == 0)
        {
            max_digit_number_count++;
        }
    }
    return max_digit_number_count;
}
int findGCD(vector<int>& nums) {
    int maxVal = *max_element(nums.begin(), nums.end());
    int minVal = *min_element(nums.begin(), nums.end());

    return __gcd(maxVal, minVal);
}
char findTheDifference(string s, string t) {
    unordered_map<char, int> seen;
    for (int i = 0; i < s.size(); i++) {
        seen[s[i]]++;
        seen[t[i]]--;
    }
    for (char ch : t) {
        if (seen[ch] == 0) {
            return ch;
        }
    }
}
int maxProduct(vector<int>& nums) {
    
    sort(nums.begin(), nums.end(), greater<int>());
    
    int maxVal = nums[0];
    int minVal = nums[1];
    
    return (maxVal - 1) * (minVal - 1);
}
int findFloor(vector<int>& arr, int x) {
    int l = 0, r = arr.size() - 1;
    int ans = -1;
    while(l <= r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] <= x) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return ans;
}
bool isSorted(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
    }
    return true;
}
void bubbleSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }     
}
int maxProductSum(vector<int> &a, vector<int> &b) {
    int n = a.size();

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    long long result = 0;
    for (int i = 0; i < n; i++) {
        result += 1LL * a[i] * b[i];
    }
    return result;
}
long long getNextEven(string x)
{
    string s = x;

    while (next_permutation(s.begin(), s.end()))
    {
        int lastDigit = s.back() - '0';

        if (lastDigit % 2 == 0)
        {
            return stoll(s);
        }
    }
    return -1;
}
long long int calculate(int a[], int n)
{
    unordered_map<int, int> freq;

    for (int i = 0; i < n; i++)
    {
        freq[a[i]]++;
    }
    long long ans = 0;
    for (auto it : freq)
    {
        long long f = it.second;
        ans += (f * (f - 1)) / 2;
    }
    return ans;
}
int maxValue(vector<int> &arr)
{
    int n = arr.size();
    sort(arr.begin(), arr.end());

    long long max_sum = 0;
    for (int i = 0; i < n; i++)
    {
        max_sum += 1LL * arr[i] * i;
    }
    return max_sum;
}
int minProductSum(vector<int> &a, vector<int> &b)
{
    int n = a.size();
    sort(a.begin(), a.end());
    sort(b.rbegin(), b.rend());

    long long minValue = 0;
    for (int i = 0; i < n; i++)
    {
        minValue += 1LL * a[i] * b[i];
    }
    return minValue;
}
int toyCount(int N, int K, vector<int> arr)
{
    sort(arr.begin(), arr.end());
    int amount = 0, count = 0;
    for (int x : arr)
    {
        if (amount + x <= K)
        {
            amount += x;
            count++;
        } 
        else 
        {
            break;
        }
    }
    return count;
}
int leftElement(vector<int>& arr) {
   int n = arr.size();
   
   sort(arr.begin(), arr.end());
   if (n % 2 == 0) {
      return arr[n/2];
   }
   return arr[n/2 - 1];     
}
int minimumDifference(vector<int>& arr) {
    int n = arr.size();
    sort(arr.begin(), arr.end());

    int min_difference = INT_MAX;
    for (int i = 0; i < n - 1; i++) {
        min_difference = min(min_difference, arr[i + 1] - arr[i]);
    }
    return min_difference;
}
void sortedMerge(vector<int> &arr1, vector<int> &arr2, vector<int> &res)
{
    sort(arr1.begin(), arr1.end());
    sort(arr2.begin(), arr2.end());

    int i = 0, j = 0, k = 0;
    int n = arr1.size(), m = arr2.size();

    while (i < n && j < m)
    {
        if (arr1[i] <= arr2[j])
        {
            res[k++] = arr1[i++];
        }
        else
        {
            res[k++] = arr2[j++];
        }
    }
    while (i < n) 
    {
        res[k++] = arr1[i++];
    }

    while (j < m)
    {
        res[k++] = arr2[j++];
    }
}
int mostFreqEle(vector<int>& arr) {
    unordered_map<int, int> freq;

    for (int x : arr)
    {
        freq[x]++;
    }
    int ans = arr[0], max_freq = 0;
    for (auto it : freq)
    {
        int element = it.first;
        int count = it.second;

        if (count > max_freq)
        {
           max_freq = count;
           ans = element;
        } 
        else if (count == max_freq)
        {
            ans = max(ans, element);
        }
    }
    return ans;
}
vector<int> twoSum(vector<int>& arr, int target) 
{
   int l = 0, r = arr.size() - 1;

   while (l < r) 
   {
     int sum = arr[l] + arr[r];

     if (sum == target) 
     {
        return {l + 1, r + 1};
     } 
     else if (sum > target) 
     {
        r--;
     }
    else
    {
       l++;
     }
   }
   return {-1, -1};
}
int findMinSum(vector<int>& a, vector<int>& b) {
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int minSum = 0;
    for (int i = 0; i < a.size(); i++) {
        minSum += abs(a[i] - b[i]);
    }
    return minSum;  
}
long long sumBetweenTwoKth(long long A[], long long N, long long K1, long long K2) {
    sort(A, A + N);
    long long sum = 0;
    for (int i = K1; i < K2 - 1; i++) {
        sum += A[i];
    }
    return sum;
}
string canFit(int arr[], int brr[], int n)
{
    sort(arr, arr + n);
    sort(brr, brr + n);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > brr[i])
            return "NO";
    }

    return "YES";
}
static bool cmp(string a, string b) {
    return a + b > b + a;
}
string findLargest(vector<int> &arr) {
    vector<string> nums;

    for (int x : arr) {
        nums.push_back(to_string(x));
    }

    sort(nums.begin(), nums.end(), cmp);

    if (nums[0] == "0") {
        return "0";
    }
    string ans = "";
    for (string s : nums) {
        ans += s;
    }
    return ans;   
}
vector<int> kLargest(vector<int>& arr, int k) {
    sort(arr.rbegin(), arr.rend());
    vector<int> answer;

    for (int i = 1; i <= k; i++) {
        answer.push_back(arr[i - 1]);
    }
    return answer;   
}
int countTriangles(vector<int>& arr) {
    
    int n = arr.size();

    sort(arr.begin(), arr.end());

    int count = 0;

    for (int k = n - 1; k >= 2; k--) {
        int i = 0; 
        int j = k - 1;

        while (i < j) {
            if (arr[i] + arr[j] > arr[k]) {
                count += (j - i);
                j--;
            } else {
                i++;
            }
        }
    }
    return count;
}
void binSort(vector<int> &arr) {
    int zero_count = 0;
    for (int x : arr) {
        if (x == 0) {
            zero_count++;
        }
    }
    for (int i = 0; i < zero_count; i++) {
        arr[i] = 0;
    }
    for (int i = zero_count; i < arr.size(); i++) {
        arr[i] = 1;
    }
}
vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
    //nums1 = 1, 1, 2, 2 nums2 = 2, 2
    vector<int> answer;
    unordered_map<int, int> freq;
    for (auto x : nums1) {
        freq[x]++;
    }    
    for (auto x : nums2) {
        if (freq[x] != 0) {
            answer.push_back(x);
            freq[x]--;
        }
    }
    return answer;
}
int countDigits(int n) {
    if (n == 0) return 0;

    return 1 + countDigits(n / 10);    
}
vector<int> commonElements(vector<int> &a, vector<int> &b, vector<int> &c) {
    unordered_map<int, int> a_freq;
    unordered_map<int, int> b_freq;
    unordered_map<int, int> c_freq;
    vector<int> answer;

    for (int x : a) {
        a_freq[x] = 1;
    }
    for (int x : b) {
        b_freq[x] = 1;
    }
    for (int x : c) {
        c_freq[x] = 1;
    }
    for (int x : a) {
        if (a_freq[x] == 1 && b_freq[x] == 1 && c_freq[x] == 1) {
             answer.push_back(x);

             a_freq[x] = 0;
             b_freq[x] = 0;
             c_freq[x] = 0;
        }
    }
    return answer;
}
vector<int> commonElements(vector<int> &a, vector<int> &b, vector<int> &c) {

    int i = 0, j = 0, k = 0;
    vector<int> ans;

    while (i < a.size() && j < b.size() && k < c.size()) {
        
        if (a[i] == b[j] && b[j] == c[k]) {

            if (ans.empty() || ans.back() != a[i]) {
                ans.push_back(a[i]);
            }
            i++;
            j++;
            k++;
        }
        else if (a[i] < b[j]) {
            i++;
        } 
        else if (b[j] < c[k]) {
            j++;
        }
        else {
            k++;
        }
    }
    return ans;
}
int countFreq(vector<int>& arr, int target) {
    
    auto l = lower_bound(arr.begin(), arr.end(), target);
    auto r = upper_bound(arr.begin(), arr.end(), target);

    return (r - l);
}
int findNext(int N) {
    string s = to_string(N);

    if (next_permutation(s.begin(), s.end())) {
        return stoi(s);
    }
    return -1;
}
bool searchMatrix(vector<vector<int>> &mat, int x)
{
    int row = mat.size();
    int column = mat[0].size();
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            if (mat[i][j] == x)
            {
                return true;
            }
        }
    }
    return false;
}
int32_t main()
{
    w_fast;
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << leftElement(arr) << '\n';
    
    return 0;
}