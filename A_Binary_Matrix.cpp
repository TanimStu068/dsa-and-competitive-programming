#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        int arr[n][m];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cin >> arr[i][j];
            }
        }
        vector<int> row_parity(n, 0), column_parity(m, 0);
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                row_parity[i] ^= arr[i][j];
                column_parity[j] ^= arr[i][j];
            }
        }
        int row_changes = 0, column_changes = 0;
        for (int i = 0; i < n; i++)
        {
            if (row_parity[i] == 1)
                row_changes++;
        }
        for (int j = 0; j < m; j++)
        {
            if (column_parity[j] == 1)
                column_changes++;
        }
        int result = row_changes + column_changes;
        if (row_changes % 2 != column_changes % 2)
            result--;
        cout << result << '\n';
    }
}