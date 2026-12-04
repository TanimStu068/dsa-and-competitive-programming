//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int countSetBits(int n) {
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < 32; j++) {
            if (i & (1LL << j)) {
                cnt++;
            }
        }
    }
    return cnt;    
}
bool isPowerOfTwo(int n) {  
   return n > 0 && (n & (n - 1)) == 0; 
}
   vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> answer(n);

        int totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }

        int leftSum = 0;

        for (int i = 0; i < n; i++) {
            int rightSum = totalSum - leftSum - nums[i];
            answer[i] = abs(leftSum - rightSum);
            leftSum += nums[i];
        }

        return answer;
    }
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  cout << isPowerOfTwo(n) << '\n';
 
  return 0;
}