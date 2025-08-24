#include <iostream>
#include <vector>
#include <algorithm>
#include <set>   // if you're using set
#include <map>   // if you're using map
#include <cmath> // for abs, pow, etc.
using namespace std;
#define int long long

signed main()
{
    int n;
    cin >> n;

    // vector<int> arr(n);
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> arr[i];
    // }
    // sort(arr.begin(), arr.end());

    // int ans = 0;
    // if (n % 2 == 1)
    // {
    //     int mid = n / 2;

    //     for (auto e : arr)
    //     {
    //         ans += abs(arr[mid] - e);
    //     }
    // }
    // else
    // {
    //     int mid1 = n / 2;
    //     int mid2 = mid1 + 1;
    //     int ans1 = 0;
    //     int ans2 = 0;
    //     for (auto e : arr)
    //     {
    //         ans1 += abs(arr[mid1] - e);
    //         ans2 += abs(arr[mid2] - e);
    //     }
    //     ans = min(ans1, ans2);
    // }
    // cout << ans << endl;
    cout << n + 1 << endl;
}
