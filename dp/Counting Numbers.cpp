#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

int dp[2][11][20][2];
// 10 power 18 make the size 20
int solve(string &s, int tight, int prev, int idx, bool lz)
{
    // this number was valid
    if (idx == s.size())
        return 1;

    if (dp[tight][prev][idx][lz] != -1)
        return dp[tight][prev][idx][lz];

    int lb = 0;
    int ub = 9;
    if (tight)
        ub = s[idx] - '0';
    int res = 0;
    for (int dig = lb; dig <= ub; dig++)
    {
        // invalid case
        if (dig == prev && !lz)
            continue;
        // valid case
        res += solve(s, (tight && (dig == ub)) ? 1 : 0, dig, idx + 1, (lz && dig == 0));
    }
    return dp[tight][prev][idx][lz] = res;
}

signed main()
{
    int a;
    cin >> a;
    int b;
    cin >> b;

    string l = to_string(a - 1);
    string r = to_string(b);
    memset(dp, -1, sizeof(dp));
    int ls = solve(r, 1, 10, 0, 1);

    memset(dp, -1, sizeof(dp));
    int rs = solve(l, 1, 10, 0, 1);

    cout << ls - rs;
}
