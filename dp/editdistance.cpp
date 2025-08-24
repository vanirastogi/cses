#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
int helper(int s1, int s2, string str1, string str2, vector<vector<int>> &dp)
{

    if (s1 == 0 && s2 == 0)
        return 0;
    if (s1 == 0 && s2 != 0)
        return s2;
    if (s1 != 0 && s2 == 0)
        return s1;

    if (dp[s1][s2] != -1)
        return dp[s1][s2];

    if (str1[s1 - 1] == str2[s2 - 1])
    {
        return dp[s1][s2] = helper(s1 - 1, s2 - 1, str1, str2, dp);
    }
    else
    {
        int replace = helper(s1 - 1, s2 - 1, str1, str2, dp);
        int del = helper(s1 - 1, s2, str1, str2, dp);
        int add = helper(s1, s2 - 1, str1, str2, dp);
        return dp[s1][s2] = 1 + min(min(replace, del), add);
    }
}
signed main()
{
    string str1, str2;
    cin >> str1 >> str2;

    int s1 = str1.length();
    int s2 = str2.length();

    vector<vector<int>> dp(s1 + 1, vector<int>(s2 + 1, -1));
    for (int i = 0; i <= s2; i++)
    {
        dp[0][i] = i;
    }
    for (int i = 0; i <= s1; i++)
    {
        dp[i][0] = i;
    }

    dp[0][0] = 0;
    for (int i = 1; i <= s1; i++)
    {
        for (int j = 1; j <= s2; j++)
        {
            if (str1[i - 1] == str2[j - 1])
            {
                dp[i][j] = dp[i - 1][j - 1];
            }
            else
            {
                int replace = dp[i - 1][j - 1];
                int del = dp[i - 1][j];
                int add = dp[i][j - 1];

                dp[i][j] = 1 + min(min(replace, del), add);
            }
        }
    }

    cout << dp[s1][s2];

    return 0;
}
