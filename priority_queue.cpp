// Tanim Mahmud
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define w_fast               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
int32_t main()
{
    w_fast;
    priority_queue<int> pq;

    pq.push(3);
    pq.push(1);
    pq.push(4);
    pq.push(1);
    pq.push(5);

    cout << pq.top() << '\n';

    pq.pop();
    cout << pq.top() << endl;

    cout << pq.size() << endl;
    cout << pq.empty() << endl;

    vector<int> arr = {10, 2, 8, 5};
    priority_queue<int> pq2(arr.begin(), arr.end());
    cout << pq2.top() << "\n";

    return 0;
}