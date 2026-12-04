#include <bits/stdc++.h>
using namespace std;
int maxProfit(vector<int>& prices) {
    int i = 0, j = prices.size() - 1;
    int current_profit = 0, max_profit = 0, min_price = INT_MAX;
    while(i < prices.size() && j >= 0) {
       // min_price = min(min_price, prices[i]);
        if(prices[i] < prices[j]) {
            current_profit = prices[j] - prices[i];
            max_profit = max(max_profit, current_profit);
            j--;
        } 
        else {
            i++;
        }
    }
    return max_profit;
}
// int maxProfit(vector<int>& prices) {
//     int min_price = INT_MAX, max_profit = 0;
//     for (int price : prices) {
//         min_price = min(min_price, price);
//         max_profit = max(max_profit, price - min_price);
//     }
//     return max_profit;
// }
vector<int> findErrorNums(vector<int>& nums) {
    vector<int> answer;
    //1, 2, 2, 4
    int j = 0;
    sort(nums.begin(), nums.end());
    for(int i = 1, j = 0; j < nums.size(); i++, j++) {
        if(i != nums[j]) {
            answer.push_back(nums[j]);
            answer.push_back(i);
            break;
        }
    }
    sort(answer.begin(), answer.end());
    return answer;
}
vector<int> findErrorNums(vector<int>& nums) {
    int n = nums.size();
    int dublicate, missing;
    vector<int> count(n+1, 0);

    for(auto num : nums) {
        count[num]++;
    }
    for(int i = 1; i <= n; i++) {
        if(count[i] == 0) missing = i;
        if(count[i] == 2) dublicate = i;
    }
    return {dublicate, missing};
}
int search(vector<int>& nums, int target) {
    int l = 0, r = nums.size() - 1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;
        if(nums[mid] == target) return mid;
        else if(nums[mid] > target) r = mid - 1;
        else l = mid + 1;
    }
    return -1;
}
string mostCommonWord(string paragraph, vector<string>& banned) {
    string word;
    unordered_map<string,int> count;
    for (auto ch : paragraph) {
        if(ch == ' ') {
            count[word]++;
            word.clear();
        }
        else word.push_back(ch);
    }
   
}
 int numUniqueEmails(vector<string>& emails) {
    int j;
    for(int i = 0; i < emails.size(); i++) {
        string standard_email;
        int index_of_plus = 0, index_of_sign = 0;
        for(j = 0; j < emails[i].size(); j++) {
            if(emails[i][j] == '+') {
                index_of_plus = j;
            }
            if(emails[i][j] == '@') {
                index_of_sign = j;
            }
            standard_email.push_back(emails[i][j]);
        }
        standard_email.erase(index_of_plus, index_of_sign - index_of_plus - 1);


    }
}
int maximumSumSubarray(vector<int>& arr, int k) {
    int max_sum = 0, subarray_sum = 0;
    for(int i = 0; i < k; i++) subarray_sum += arr[i];
    max_sum = subarray_sum;
    for(int i = k; i < arr.size(); i++) {
        subarray_sum += arr[i] - arr[i - k];
        max_sum = max(max_sum, subarray_sum);
    }
    return max_sum;
}
 int smallestSubstring(string S) {
    int n = S.size();
    int left = 0;
    int count0 = 0, count1 = 0, count2 = 0;
    int minLength = INT_MAX;
    
    for (int right = 0; right < n; right++) {

        if (S[right] == '0') count0++;
        if (S[right] == '1') count1++;
        if(S[right] == '2') count2++;

        while (count0 > 0 && count1 > 0 && count2 > 0) {
            int current_length = right - left + 1;
            minLength = min(minLength, current_length);

            if(S[left] == '0') count0--;
            else if(S[left] == '1') count1--;
            else if(S[left] == '2') count2--;
            left++;
        }
    }
    if (minLength == INT_MAX) return -1;
    return minLength;
}
bool search(string& txt, string& pat) {
    //txt = "geeks", pat = "eke"
   int count = 0;
   unordered_map<char, bool> seen;
   for(auto ch : txt) {
        seen[ch] == true;
   }
   for(auto ch : pat) {
        if(seen[ch]) count++;
   }
    if(count == pat.size()) return true;
    return false;
}
bool search(string& txt, string& pat) {
    int n = txt.size(), k = pat.size();

    if(n < k) return false;

    string slidingWindow = txt.substr(0,k);

    sort(slidingWindow.begin(), slidingWindow.end());
    sort(pat.begin(), pat.end());

    if(slidingWindow == pat) return true;
    for(int i = k; i < n; i++) {
        slidingWindow.erase(0, 1);
        slidingWindow.push_back(txt[i]);

        string temp = slidingWindow;
        sort(temp.begin(), temp.end());

        if(temp == pat) return true;
    }
    return false;
}
bool search(string& txt, string& pat) {
    int n = txt.size(), k = pat.size();
    if(n < k) return false;
    vector<int> windowFreq(26, 0), patFreq(28, 0);

    for(int i = 0; i < k; i++) patFreq[pat[i] - 'a']++;

    for(int i = 0; i < k; i++) windowFreq[txt[i] - 'a']++;

    if(windowFreq == patFreq) return true;

    for(int i = k; i < n; i++) {
        windowFreq[txt[i-k] - 'a']--;
        windowFreq[txt[i]-'a']++;

        if(windowFreq == patFreq) return true;
    }
    return false;
}
int countIncreasing(vector<int>& arr) {
    //1, 3, 3, 2, 3, 5
    int count = 0;
    if(arr[0] < arr[1]) count++;
    for(int i = 1; i < arr.size() - 1; i++) {
        if(arr[i] < arr[i+1]) count++;
    }
    return count;
}
int main() {
    int n;
    cin >> n;
    vector<int> prices(n);
    for (int i = 0; i < n; i++) cin >> prices[i];

    vector<int> answer = findErrorNums(prices);

    for(auto x : answer) cout << x << ' ';
    cout << '\n';
}