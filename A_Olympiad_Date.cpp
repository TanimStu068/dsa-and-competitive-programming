#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) 
    {
        int n;
        cin >> n;
        int arr[n];
        for(int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        int count_zero = 0, count_one = 0, count_two = 0, count_three = 0, count_five = 0, index = 0;
        for(int i = 0; i < n; i++)
        {
            if(arr[i] == 0) count_zero++;
            if(arr[i] == 1) count_one++;
            if(arr[i] == 2) count_two++;
            if(arr[i] == 3) count_three++;
            if(arr[i] == 5) count_five++;

            if(count_zero >= 3 && count_one >= 1 && count_two >= 2 && count_three >=1 && count_five >= 1) 
            {
                index = i;
                break;
            }
        }
        (index != 0) ? cout << index + 1 << '\n' : cout << index << '\n';
    }
}