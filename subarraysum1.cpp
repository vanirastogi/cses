#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    map<int, int> map;
    int curr = 0;
    map[0] = 1;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        curr += arr[i];
        int req = curr - k;
        if (map.find(req) != map.end())
        {
            ans += map[req];
        }
        map[curr]++;
    }

    cout << ans;

    return 0;
}
