#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{
    int n;
    cin >> n;
    int t;
    cin >> t;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> prefix(n + 1);
    prefix[0] = 0;

    for (int i = 1; i < n + 1; i++)
    {
        prefix[i] = prefix[i - 1] + arr[i - 1];
    }

    while (t--)
    {

        int l;
        cin >> l;
        int r;
        cin >> r;

        cout << prefix[r] - prefix[l - 1] << endl;
    }

    return 0;
}
