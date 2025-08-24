#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

signed main()
{
    int n, x;
    cin >> n >> x;

    int left = INT_MAX;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        left = min(left, arr[i]);
    }
    int right = left * x;
    while (left < right)
    {
        int mid = left + (right - left) / 2;
        int capacity = 0;
        for (int i = 0; i < n; i++)
        {
            capacity += mid / arr[i];
        }

        if (capacity < x)
        {
            left = mid + 1;
        }
        else
        {
            right = mid;
        }
    }
    cout << left;

    return 0;
}
