#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};

bool static comparator(vector<int> &a, vector<int> &b)
{
    return a[1] < b[1];
}
// nlongn

int findPrev(int idx, vector<vector<int>> &nums)
{

    int left = 0;
    int right = nums.size() - 1;
    int mid;

    int target = nums[idx][0];

    while (right >= left)
    {
        mid = (right - left) / 2 + left;
        if (nums[mid][1] >= target)
        {
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }

    return right;
}

signed main()
{
    int n;
    cin >> n;

    vector<vector<int>> nums(n, vector<int>(3));

    for (int i = 0; i < n; i++)
    {
        cin >> nums[i][0] >> nums[i][1] >> nums[i][2];
    }

    sort(nums.begin(), nums.end(), comparator);

    vector<int> dp(n + 1, 0);

    for (int i = 1; i <= n; i++)
    {

        int notchoose = dp[i - 1];
        int prev = findPrev(i - 1, nums);
        int choose = nums[i - 1][2] + dp[prev + 1];
        dp[i] = max(choose, notchoose);
    }
    //     for(int i = 1 ; i <= n ; i++){

    //         cout << dp[i];

    //     }

    cout << dp[n];

    return 0;
}