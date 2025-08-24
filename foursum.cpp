#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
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

    map<int, pair<int, int>> map;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            map[arr[i] + arr[j]] = {i, j};
        }
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int curr = arr[i] + arr[j];
            int req = k - curr;

            if (map.find(req) != map.end())
            {
                int p = map[req].first;
                int q = map[req].second;
                if (p != i && p != j && q != i && q != j)
                {
                    cout << p + 1 << " " << q + 1 << " " << i + 1 << " " << j + 1 << "\n";
                    return 0;
                }
            }
        }
    }

    cout << "IMPOSSIBLE";
    return 0;
}
