#include <bits/stdc++.h>
using namespace std;
int findUnion(vector<int>& a, vector<int>& b) {
    int hsh[1000005] = {};
    for(int i=0; i<a.size(); i++) hsh[a[i]]++;
    for(int i=0; i<b.size(); i++) hsh[b[i]]++;

    int count = 0;
    for(int i=0; i<1000005; i++) {
        if(hsh[i]) {
            count++;
        }
    }
    return count;
}
bool checkEqual(vector<int>& a, vector<int>& b) {
   sort(a.begin(), a.end());
   sort(b.begin(), b.end());

   for(int i=0; i<a.size(); i++) {
        if(a[i] != b[i]) return false;
   }
   return true;
}
bool twoSum(vector<int>& arr, int target) {
    int hsh[100005] = {};
    for(int i=0; i<arr.size(); i++) hsh[arr[i]]++;

    for(int i=0; i<arr.size(); i++) {
        int temp = target - arr[i];

        if(temp >= 0) {
            if(temp == arr[i]) {
                if(hsh[temp] > 1) return true;
            } else {
                if(hsh[temp]) return true;
            }
        }
    }
    return false;
}
char nonRepeatingChar(string &s) {
    int hsh[27] = {};
    char hsh1[27];
    int j = 0;
    for(char ch = 'a'; ch <= 'z'; ch++,j++) hsh1[j] = ch;
    
    for(int i=0; i<s.size(); i++) {
        hsh[s[i] - 'a']++;
    }
    // for(int i=0; i<27; i++) {
    //     if(hsh[i] == 1) {
    //         return hsh1[i];
    //     }
    // }
    for(int i=0; i<s.size(); i++) {
        if(hsh[s[i] - 'a'] == 1) {
            return hsh1[s[i] - 'a'];
        }
    }
    return '$';
}
int longestSubarray(vector<int>& arr, int k) {
    unordered_map<int,int> prefixsummap;
    int length = 0, prefixsum = 0;
    for(int i = 0; i < arr.size(); i++) {
        prefixsum += arr[i];

        if(prefixsum == k) {
            length = i + 1;
        }

        if(prefixsummap.find(prefixsum - k) != prefixsummap.end()) {
            length = max(length, i - prefixsummap[prefixsum - k]);
        }
        if(prefixsummap.find(prefixsum - k) == prefixsummap.end()) {
            prefixsummap[prefixsum] = i;
        }
    }
    return length;
}
int maxLen(vector<int>& arr) {
    int k = 0;
    unordered_map<int,int> prefixsummap;
    int length = 0, prefixsum = 0;
    for(int i = 0; i < arr.size(); i++) {
        prefixsum += arr[i];
        
        if(prefixsum == 0) {
            length = i + 1;
        }
        if(prefixsummap.find(prefixsum) != prefixsummap.end()) {
            length = max(length, i - prefixsummap[prefixsum]);
        }
        if(prefixsummap.find(prefixsum) == prefixsummap.end()) {
            prefixsummap[prefixsum] = i;
        }
    }
    return length;
}
int longestConsecutive(vector<int>& arr) {
   int hsh[100005] = {};
   int length = 0, prefixsum = 0;
   for(int i = 0; i < arr.size(); i++) {
        hsh[arr[i]] = 1;
   }

   for(int i = 0; i < 100005; i++) {
        if(hsh[i] == 1) {
            prefixsum++;
            length = max(length, prefixsum);
        } else {
            prefixsum = 0;
        }
   }
   return length;
}
bool findTriplets(vector<int> &arr) {
    for(int i = 0; i < arr.size() - 1; i++) {
        unordered_set<int> seen;

        for(int j = i + 1; j < arr.size(); j++) {
            int required = -(arr[i] + arr[j]);

            if(seen.find(required) != seen.end()) {
                return true;
            }
            seen.insert(arr[j]);
        }
    }
    return false;
}
bool hasTripletSum(vector<int> &arr, int target) {
    for(int i = 0; i < arr.size() - 1; i++) {
        unordered_set<int> seen;
        for(int j = i + 1; j < arr.size(); j++) {
            int required = target - (arr[i] + arr[j]);
            if(seen.find(required) != seen.end()) {
                return true;
            }
            seen.insert(arr[j]);
        }
    }
    return false;
}
bool subArrayExists(vector<int>& arr) {
    int length = 0, prefixsum = 0;
    unordered_map<int,int> prefixsummap;
    for(int i = 0; i < arr.size(); i++) {
        prefixsum += arr[i];

        if(prefixsum == 0) {
            return true;
        }

        if(prefixsummap.find(prefixsum) != prefixsummap.end()) {
            return true;
        }
        prefixsummap[prefixsum] = i;
    }
    return false;

}
int threeSumClosest(vector<int>& nums, int target) {
    //two pointer
    //sort the array 
    //use the two pointer
    int closest_sum = INT_MAX;
    sort(nums.begin(), nums.end());
    for(int i = 0; i < nums.size() - 2; i++) {
        int left = i + 1, right = nums.size() - 1;
        while(left < right) {
            int current_sum = nums[i] + nums[left] + nums[right];

            if(closest_sum == INT_MAX || (abs(current_sum - target) < abs(closest_sum - target))) {
                closest_sum = current_sum;
            }

            if(current_sum > target) {
                right--;
            }
            else if(current_sum < target) {
                left++;
            } else {
                return target;
            }
        }
    }
    return closest_sum;
}
int longestConsecutive(vector<int>& nums) {
    int hsh[100005] = {};
    for(int i = 0; i < nums.size(); i++) {
        hsh[nums[i]] = 1;
    }       
    int count = 0, max_length = 0;
    for(int i = 0; i < 100005; i++) {
        if(hsh[i] == 1) {
            count++;
            max_length = max(max_length, count);
        }
        else count = 0;
    }
    return max_length;
}
int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < arr.size(); i++) cin >> arr[i];
    //int target; cin >> target;
    cout << subArrayExists(arr) << endl;
}