#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T;

    while(T--)
    {
        int N;
        cin >> N;

        vector<long long> a(N);

        for(int i = 0; i < N; i++)
            cin >> a[i];

        long long ans = 1;
        long long len = 1;

        for(int i = 1; i < N; i++)
        {
            if(a[i] >= a[i - 1])
                len++;
            else
                len = 1;

            ans += len;
        }

        cout << ans << '\n';
    }

    return 0;
}