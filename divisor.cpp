//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
const int N = 1e7 + 9;
long long n;
void divisor1() {
    //O(n)
    for(int i = 1; i <=n; i++) {
        if(n % i == 0) {
            cout << i << " ";
        }
    }
    cout << '\n';
}
bool isPrime() {
    if(n == 1) return false;
    for(int i = 2; 1LL * i * i <= n; i++) {
        if(n % i == 0) return false;
    }
    return true;
}
void divisor() {
    //O(sqrt(n))
    vector<long long> d;
    for(int i = 1; 1LL * i * i <= n; i++) {
        if(n % i == 0) {
            d.push_back(i);
            if(i != n / i) d.push_back(n / i);
        }
    }
    sort(d.begin(), d.end());
    for(auto x : d) cout << x << ' ';
}
int divisor_count() {
    int ans = 0;
    for(int i = 1; 1LL * i * i <= n; i++) {
        if(n % i == 0) {
            ++ans;
            if(i != n / i) ++ans;
        }
    }
    return ans;
}
int d[N];
void divisor_count_of_n_numbers() {
    for(int i = 1; i < N; i++) {
        for(int j = i; j < N; j += i) {
            d[j]++;
        }
    }
    for(int i = 1; i <= 100; i++) {
        cout << d[i] << ' ';
    }
    cout << '\n';
    //prime numbers
    for(int i = 1; i <= 100; i++) {
        if(d[i] == 2) {
            cout << i << ' ';
        }
    }
    cout << '\n';
}
int32_t main() {
  w_fast;
  cin >> n;
  divisor();
 
  return 0;
}