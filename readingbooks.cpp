#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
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

    sort(arr.begin(), arr.end());

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        if (i == n - 1)
        {
            if (arr[n - 1] > sum)
            {
                cout << 2 * arr[i];
                return 0;
            }
        }
        sum += arr[i];
    }
    cout << sum;
}
