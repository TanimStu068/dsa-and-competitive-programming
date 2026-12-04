//Tanim Mahmud
#include <bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

vector<int> a;

vector<int> mergeVectors(vector<int> &l, vector<int> &r) {
    int n = l.size(), m = r.size();
    vector<int> ans;
    int i = 0, j = 0;
    while(i < n && j < m) {
        if(l[i] <= r[j]) ans.push_back(l[i++]);
        else ans.push_back(r[j++]);
    }
    while(i < n) ans.push_back(l[i++]);
    while(j < m) ans.push_back(r[j++]);
    return ans;
}

vector<int> mergeSort(int left, int right) {
    if(left == right) return {a[left]};  // fix 1
    int mid = (left + right) / 2;
    vector<int> l = mergeSort(left, mid);
    vector<int> r = mergeSort(mid + 1, right);
    return mergeVectors(l, r);
}

int32_t main() {
    w_fast;
    string line;
    getline(cin, line);

    stringstream ss(line);
    vector<int> arr;
    int num;
    while(ss >> num) arr.push_back(num);  

    a = arr; 

    vector<int> ans = mergeSort(0, arr.size() - 1);

    for(int i = 0; i < ans.size(); i++) {
        if(i) cout << " ";
        cout << ans[i];
    }
    cout << '\n';
    return 0;
}
