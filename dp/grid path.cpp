#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{
    int n;
    cin >> n;

    vector<vector<char>> arr(n, vector<char>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));

    if (arr[n - 1][n - 1] != '*')
    {
        dp[n - 1][n - 1] = 1;
    }

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = n - 1; j >= 0; j--)
        {

            if (arr[i][j] == '*')
            {
                dp[i][j] = 0;
            }
            else
            {
                dp[i][j] = (dp[i][j] + dp[i + 1][j] + dp[i][j + 1]) % MOD;
            }
        }
    }

    cout << dp[0][0] % MOD << endl;

    return 0;
}
