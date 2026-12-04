//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
int32_t main() {
  w_fast;
  int n;
  cin >> n;
  int officers = 0, untreated = 0;
  for(int i = 0; i < n; i++) {
    int x;
    cin >> x;
    if(x == -1) {
        if(officers > 0) {
            officers--;
        } else {
            untreated++;
        }
    } else {
        officers += x;
    }
  }
  cout << untreated << '\n';
  return 0;
}