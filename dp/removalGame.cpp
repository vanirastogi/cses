#include <bits/stdc++.h>
using namespace std;
#define int long long

int helper(vector<int> &arr, int i, int j, int totalSum, vector<vector<int>> &dp)
{
    if (i == j)
        return arr[i];

    if (dp[i][j] != -1)
        return dp[i][j];

    int takeLeft = arr[i] + (totalSum - arr[i] - helper(arr, i + 1, j, totalSum - arr[i], dp));

    int takeRight = arr[j] + (totalSum - arr[j] - helper(arr, i, j - 1, totalSum - arr[j], dp));

    return dp[i][j] = max(takeLeft, takeRight);
}

signed main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    int totalSum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        totalSum += arr[i];
    }

    vector<vector<int>> dp(n, vector<int>(n, -1));

    int result = helper(arr, 0, n - 1, totalSum, dp);
    cout << result << endl;

    return 0;
}
