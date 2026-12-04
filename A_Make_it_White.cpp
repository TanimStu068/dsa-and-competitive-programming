#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int l = 0, r = n - 1, count1 = 0, count2 = 0, i , j;
        while(l <= r) {
            if(count1 == 1 && count2 == 1) {
                break;
            } 
            if(s[l] == 'B' && count1 == 0) {
                count1 = 1;
                i = l;
               // l++;
            } 
            if(s[r] == 'B' && count2 == 0) {
                j = r;
                count2 = 1;
               // r--;
            }
            if(count1 == 0) {
                ++l;
            }
            if(count2 == 0) {
                --r;
            }
        }
       // cout << "l : " << i << " , r : " << j << endl;
        cout << j - i + 1 << '\n';

    }
}