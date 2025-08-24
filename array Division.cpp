#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    int n, k;
    cin >> n >> k;
    int sum = 0;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    int left = 0;
    int right = sum;

    while (left < right)
    {
        int mid = left + (right - left) / 2;

        int partition = 1;
        int currPartition = 0;
        for (int i = 0; i < n; i++)
        {
            currPartition += arr[i];
            if (currPartition > mid)
            {
                partition++;
                currPartition = arr[i];
            }
        }
        if (partition <= k)
        {
            right = mid;
        }
        else
        {
            left = mid + 1;
        }
    }
    int partition = 1;
    int currPartition = 0;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {

        currPartition += arr[i];
        if (currPartition > left)
        {
            partition++;
            currPartition = arr[i];
        }
        ans = max(ans, currPartition);
    }

    cout << ans;

    return 0;
}