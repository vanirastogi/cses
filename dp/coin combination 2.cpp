#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{
    int n, x;
    cin >> n >> x;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> dp(x + 1, 0);
    dp[0] = 1;

    for (int i = 1; i <= n; i++)
    {
        for (int sum = 0; sum <= x; sum++)
        {
            if (sum - arr[i - 1] >= 0)
            {
                dp[sum] = (dp[sum] + dp[sum - arr[i - 1]]) % MOD;
            }
        }
    }

    cout << dp[x] % MOD;
    return 0;
}
