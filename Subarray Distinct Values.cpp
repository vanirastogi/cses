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
    int ans = 0;
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        map[arr[i]]++;

        while (map.size() > k)
        {

            map[arr[j]]--;
            if (map[arr[j]] == 0)
            {
                map.erase(arr[j]);
            }
            j++;
        }

        ans += i - j + 1;
    }
    cout << ans;

    return 0;
}
