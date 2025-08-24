#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    map<int, int> map;
    int curr = 0;
    int ans = 0;
    int sum = 0;
    map[0] = 1;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        int req = ((sum % n) + n) % n;
        if (map.find(req) != map.end())
        {
            ans += map[req];
        }

        map[req]++;
    }

    cout << ans;
    return 0;
}
