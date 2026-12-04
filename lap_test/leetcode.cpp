//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;

#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

int mySqrt(int x) {
    if(x == 0 || x == 1) return x;
   int l = 1, r = x / 2, ans = 0;
   int t = 100;
   while(l <= r) {
    long long mid = l + (r - l) / 2;
    if((1LL * mid * mid) == x) return mid; 
    if((1LL * mid * mid) < x) {
        ans = mid;
        l = mid + 1;
    } else {
        r = mid - 1;
    }
   }
   return ans;
}
// int missingNumber(vector<int>& nums) {

//     int n = nums.size();
//     int total_sum = n * (n + 1) / 2;
//     int current_sum = 0;
//     for(auto num : nums) current_sum += num;
//     return total_sum - current_sum;
// }
// int missingNumber(vector<int>& nums) {
//     int n = nums.size();
//     int xor_operation = 0;
//     for(int i = 0; i <= n; i++) xor_operation ^= i;
//     for(auto num : nums) xor_operation ^= num;
//     return xor_operation;
// }
// int missingNumber(vector<int>& nums) {
//     int n = nums.size();
//     int xor_val = 0;
//     for (int i = 0; i <= n; ++i) xor_val ^= i;
//     for (int num : nums) xor_val ^= num;
//     return xor_val;
// }

// int missingNumber(vector<int>& nums) {
//     sort(nums.begin(), nums.end()); 
//     int left = 0, right = nums.size();

//     while (left < right) {
//         int mid = left + (right - left) / 2;

//         if (nums[mid] > mid) {
//             right = mid;
//         } else {
//             left = mid + 1;
//         }
//     }
//     return left;
// }
bool isPerfectSquare(int num) {
    if(num == 1) return false;
   int l = 1, r = num / 2;
   while(l <= r) {
    long long mid = l + (r - l) / 2;
    if((1LL * mid * mid) == num) return true;
    else if((1LL * mid * mid) > num) {
        r = mid - 1;
    } else {
        l = mid + 1;
    }
   }     
   return false;
}
bool isPalindrome(int x) {
    int reversed = 0, digit;
    int original = x;
    while(x > 0) {
        digit = x % 10;
        reversed = reversed * 10 + digit;
        x /= 10;
    }    
    return original == reversed;
}

int strStr(string haystack, string needle) {

    int index_haystack;

    for(int i = 0; i < haystack.size(); i++) {
        if(needle[0] == haystack[i]) {
            index_haystack = i;
            break;
        }
    }   
    
    for(int i = index_haystack, j = 0; j < needle.size(); i++, j++) {
        if(haystack[i] != needle[j]) {
           return -1;
        }
    }
    return index_haystack;
}
// int strStr(string haystack, string needle) {
//     int n = haystack.size(), m = needle.size();

//     if(m == 0) return 0;

//     for(int i = 0; i <= n - m; i++) {
//         if(haystack.substr(i, m) == needle) {
//             return i;
//         }
//     }
//     return -1;
// }
string addBinary(string a, string b) {
   string result = "";
   int i = a.size() - 1, j = b.size() - 1, carry = 0;
   while(i >= 0 || j >= 0 || carry ) {
      int sum = carry;
      if(i >= 0) sum += (a[i--] - '0');
      if(j >= 0) sum += (b[j--] - '0');

      result.push_back((sum % 2) + '0');
      carry = sum / 2;
   }
   reverse(result.begin(), result.end());
   return result;
}
bool isPowerOfTwo(int n) {
   int count = 0;
   while(n > 0) {
     count += n & 1;
     n >>= 1;
   }
   return count == 1;
}
int romanToInt(string s) {
    int sum = 0, num;
    for(int i = 0; i < s.size(); ) {
        if(i + 1 < s.size() && s[i] == 'I' && s[i + 1] == 'V') {
            num = 4;
            i += 2;
        }
        else if(i + 1 < s.size() && s[i] == 'I' && s[i + 1] == 'X') {
            num = 9;
            i += 2;
        }
        else if(i + 1 < s.size() && s[i] == 'X' && s[i + 1] == 'L') {
            num = 40;
            i += 2;
        }
        else if(i + 1 < s.size() && s[i] == 'X' && s[i + 1] == 'C') {
            num = 90;
            i += 2;
        }
        else if(i + 1 < s.size() && s[i] == 'C' && s[i + 1] == 'D') {
            num = 400;
            i += 2;
        }
        else if(i + 1 < s.size() && s[i] == 'C' && s[i + 1] == 'M') {
            num = 900;
            i += 2;
        }
        else if(s[i] == 'I') {
            num = 1;
            ++i;
        }
        else if(s[i] == 'V') {
            num = 5;
            ++i;
        }
        else if(s[i] == 'X') {
            num = 10;
            ++i;
        }
        else if(s[i] == 'L') {
            num = 50;
            ++i;
        }
        else if(s[i] == 'C') {
            num = 100;
            ++i;
        }
        else if(s[i] == 'D') {
            num = 500;
            ++i;
        }
        else if(s[i] == 'M') {
            num = 1000;
            ++i;
        }
        sum += num;
    }
    return sum;
       
}
vector<int> plusOne(vector<int>& digits) {

    if(digits[digits.size() - 1] != 9) {
        digits[digits.size() - 1]++;
        return digits;
    }
    if(digits.size() == 1 && digits[digits.size() - 1] == 9) {
        digits[0] = 1;
        digits.push_back(0);
        return digits;
    }
    int flag = 0;
    for(int i = digits.size() - 1; i >= 0; i--) {
        if(digits[i] == 9) {
            digits[i] = 0;
        } else {
            flag = 1;
            digits[i]++;
            break;
        }
    }  
    if(flag == 0) {
        vector<int> answer;
        answer.push_back(1);
        for(int i = 0; i < digits.size(); i++) {
            answer.push_back(digits[i]);
        }
        return answer;
    } 
    return digits; 
}
bool isUgly(int n) {
   vector<int> primes;
   while(n % 2 == 0) {
     n /= 2;
   }
   for(int i = 3; 1LL * i * i <= n; i += 2) {
       if(n % i == 0) {
         primes.push_back(i);
         while(n % i == 0) {
            n /= i;
         }
       }
   }
   if(n > 2) primes.push_back(n);

   for(int i = 0; i < primes.size(); i++) {
        if(primes[i] != 2 && primes[i] != 3 && primes[i] != 5) {
            return false;
        }
   }
   return true;
}
// bool isUgly(int n) {
//     if(n <= 0) return false;

//     int primes[3] = {2, 3, 5};

//     for(int x : primes) {
//         while(n % x == 0) {
//             n /= x;
//         }
//     }
//     return n == 1;
// }
int countDigits(int num) {
    int cnt = 0, digit = 0;
    int n = num;
    while(n > 0) {
        digit = n % 10;
        if(num % digit == 0) cnt++;
        n /= 10;
    }  
     return cnt;
}
bool isPalindrome(string s) {
    string answer;
    for(int i = 0; i < s.size(); i++) {
        if(s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] + 32;
        }
        if((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= '0' && s[i] <= '9')) {
            answer.push_back(s[i]);
        }
    }
    int l = 0, r = answer.size() - 1;
    while(l < r) {
        if(answer[l] != answer[r]) {
            return false;
        }
        ++l, --r;
    }
    return true;
}
bool isAnagram(string s, string t) {
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());
    
    return s == t;
}
 int32_t main() {
  w_fast;
  string s, t;
  cin >> s >> t;
//   vector<int> digits(n);
//   for(int i = 0; i < n; i++) cin >> digits[i];
//   auto answer = plusOne(digits);
//   for(auto digit : answer) cout << digit << ' ';
cout << isAnagram(s, t) << '\n';
  return 0;
}
