#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{

    int n, k;
    cin >> n >> k;

    vector<pair<int, int>> arr(n);
    sort(arr.begin(), arr.end());

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].first;
        arr[i].second = i;
    }

    sort(arr.begin(), arr.end());
    for (int i = 0; i < n - 1; i++)
    {
        int req = k - arr[i].first;
        int s = i + 1;
        int e = n - 1;
        while (s < e)
        {
            if (arr[s].first + arr[e].first > req)
            {
                e--;
            }
            else if (arr[s].first + arr[e].first < req)
            {
                s++;
            }
            else if (arr[s].first + arr[e].first == req)
            {
                cout << arr[i].second + 1 << " ";
                cout << arr[s].second + 1 << " ";
                cout << arr[e].second + 1 << " ";
                return 0;
            }
        }
    }

    cout << "IMPOSSIBLE";
}
