#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{
    int n, x;
    cin >> n >> x;

    vector<int> prices(n);
    vector<int> pages(n);

    for (int i = 0; i < n; i++)
    {
        cin >> prices[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> pages[i];
    }

    vector<int> dp(x + 1, 0);

    dp[0] = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = x; j >= 0; j--)
        {
            int choose = 0;
            if (j - prices[i - 1] >= 0)
            {
                choose = pages[i - 1] + dp[j - prices[i - 1]];
            }

            int notchoose = dp[j];
            dp[j] = max(choose, notchoose);
        }
    }

    cout << dp[x] << endl;

    return 0;
}
