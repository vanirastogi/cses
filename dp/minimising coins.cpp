#include <bits/stdc++.h>
using namespace std;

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

    vector<int> dp(x + 1, INT_MAX);
    dp[0] = 0;

    for (int t = 1; t <= x; t++)
    {
        for (int c = 0; c < n; c++)
        {
            if (t - arr[c] >= 0)
            {
                dp[t] = min(dp[t], 1 + dp[t - arr[c]]);
            }
        }
    }

    int ans = dp[x];
    if (ans != INT_MAX)
        cout << ans;
    else
        cout << -1;

    return 0;
}
