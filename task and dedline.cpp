#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

static bool custom(pair<int, int> &a, pair<int, int> &b)
{
    return a.first < b.first;
}
signed main()
{
    int n;
    cin >> n;

    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].first;
        cin >> arr[i].second;
    }

    sort(arr.begin(), arr.end(), custom);
    int curr = 0;
    int reward = 0;

    for (int i = 0; i < n; i++)
    {
        curr = curr + arr[i].first;
        reward += arr[i].second - curr;
    }

    cout << reward;

    return 0;
}
