#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{
    int n;
    cin >> n;

    int totalSum = (n * (n + 1)) / 2;

    if (totalSum % 2 != 0)
    {
        cout << 0 << endl;
        return 0;
    }

    int target = totalSum / 2;
    vector<vector<int>> dp(target + 1, vector<int>(n + 1, 0));

    dp[0][0] = 1;
    for (int i = 1; i < target + 1; i++)
    {
        dp[i][0] = 0;
    }

    for (int i = 1; i < target + 1; i++)
    {
        for (int j = 1; j < n + 1; j++)
        {
            dp[i][j] = dp[i][j - 1];
            if (i >= j)
            {
                dp[i][j] = (dp[i][j] + dp[i - j][j - 1]) % MOD;
            }
        }
    }

    cout << (dp[target][n]) % MOD << endl;

    return 0;
}
