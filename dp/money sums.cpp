#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

set<int> s;

int helper(vector<int> &arr, int sum, int n, vector<vector<int>> &dp)
{
    if (n == 0)
    {
        if (sum != 0)
        {
            s.insert(sum);
        }
        return 0;
        ;
    }
    if (dp[n][sum] != -1)
    {
        return dp[n][sum];
    }

    // choose
    int choose = helper(arr, sum + arr[n - 1], n - 1, dp);
    // not choose
    int notchoose = helper(arr, sum, n - 1, dp);

    return dp[n][sum] = 1;
}
signed main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    vector<vector<int>> dp(n + 1, vector<int>(sum + 1, -1));
    sum = 0;

    helper(arr, sum, n, dp);
    cout << s.size() << endl;
    for (auto e : s)
    {
        cout << e << " ";
    }

    return 0;
}
