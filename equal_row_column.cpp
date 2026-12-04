#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<vector<int>> arr(n, vector<int>(n));
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> arr[i][j];
        }
    }
    int sum = 0;
    vector<int> v1, v2;
    
    vector<vector<int>> r, c;
    for(int i=0; i<arr.size(); i++) {

        vector<int> v1, v2;
        for(int j=0; j<arr[i].size(); j++) {
          
           v1.push_back(arr[i][j]);
           v2.push_back(arr[j][i]);
        }
        r.push_back(v1);
        c.push_back(v2);
    }
    
    int count = 0;

    for(int i=0; i<r.size(); i++) {
       for(int j=0; j<c.size(); j++) {
            if(r[i]==c[j]) {
                count++;
            } 
       }
    }
    cout << count << '\n';
}  