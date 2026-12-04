//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int t;
  cin >> t;
  while(t--) {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int k = 1, j = n, arr[n + 1], m = n;
    for(int i = s.size() - 1; i >= 0; i--) {
        if(s[i] == '<') {
            arr[n] = k++;
        } else {
            arr[n] = j--;
        }
        n--;
    }
    arr[1] = k;
    for(int i = 1; i <= m; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';
  }
 
  return 0;
}