#include <bits/stdc++.h>
using namespace std;
int minOperations(string s)
{
    int n = s.size();
    int first = -1, last = -1;
    int countones = 0;
    // for(int i = 0; i < n; i++)
    // {
    //     if(s[i] == '1') 
    //     {
    //         if(first == -1)
    //         {
    //             first = i;
    //         }
    //         last = i;
    //         countones++;
    //     }
    // }
    // if(countones == 0) return 0;
    // int groups = 0;
    // for(int i = first; i <= last; i++)
    // {
    //     if(s[i] == '1' && (i == 0 || s[i-1] == '0')) 
    //     {
    //         groups++;
    //     }
    // }
    vector<int> positions;
    for(int i = 0; i < n; i++)
    {
        if(s[i] == '1')
        {
            positions.push_back(i);
        }
    }
    if(positions.empty()) return 0;
    countones = positions.size();
    int groups = 0;
    for(int i = 0; i < countones; i++)
    {
        if(positions[i] != positions[i - 1] + 1)
        {
            groups++;
        }

    }
    return min(groups + (countones - groups), countones);
}
int main()
{
    int t;
    cin >> t;
    while(t--) 
    {
        string s;
        cin >> s;
        cout << minOperations(s) << '\n';
    }
}