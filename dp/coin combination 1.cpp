#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{

    int n, x;

    cin >> n;
    cin >> x;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> dp(x + 1, 0);
    dp[0] = 1;

    for (int sum = 0; sum <= x; sum++)
    {
        for (int j = 0; j < arr.size(); j++)
        {
            if (arr[j] <= sum)
            {
                dp[sum] += dp[sum - arr[j]] % MOD;
            }
            dp[sum] = dp[sum] % MOD;
        }
    }

    cout << dp[x] % MOD;
    return 0;
}
