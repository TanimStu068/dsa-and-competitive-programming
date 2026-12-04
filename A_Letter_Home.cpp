#include<bits/stdc++.h>
using namespace std;
int32_t main() {
  ios_base :: sync_with_stdio(false) ; cin.tie(NULL) ; cout.tie(NULL) ;
  int t;
  cin >> t;
  while(t--) {
    int n, s;
    cin >> n >> s;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

     int ma = INT_MIN, mi = INT_MAX;
  ma = *max_element(arr, arr + n);
  mi = *min_element(arr, arr + n);

  if(s >= ma) {
    cout << abs(s - mi) << endl;
  } else if(s <= mi) {
    cout << abs(s - ma) << endl;
  } else {
    int a = abs(s - mi), b = abs(s - ma);
    int c = 2 * min(a, b) + max(a, b);
    cout << c << endl;
  }
  }
 
  return 0;
}