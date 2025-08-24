#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ordered_set tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>

signed main()
{
    int n, k;
    cin >> n >> k;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    multiset<int> left, right;

    auto del = [&](int val)
    {
        if (right.find(val) != right.end())
        {
            right.erase(right.find(val));
        }
        else
        {
            left.erase(left.find(val));
        }
        if (left.empty())
        {
            left.insert(*right.begin());
            right.erase(right.begin());
        }
    };

    left.insert(arr[0]);

    auto insert = [&](int newValue)
    {
        int leftval = *(left.rbegin());

        if (newValue > leftval)
        {
            right.insert(newValue);
            if (right.size() > (k / 2))
            {
                left.insert(*(right.begin()));
                right.erase(right.begin());
            }
        }
        else
        {
            left.insert(newValue);
            if (left.size() > ((k + 1) / 2))
            {

                right.insert(*(left.rbegin()));
                left.erase(--left.end());
            }
        }
    };

    for (int i = 1; i < k; i++)
    {
        insert(arr[i]);
    }
    cout << *(left.rbegin()) << " ";

    for (int i = k; i < n; i++)
    {
        if (k == 1)
        {
            insert(arr[i]);
            del(arr[i - k]);
        }
        else
        {
            del(arr[i - k]);
            insert(arr[i]);
        }

        cout << *(left.rbegin()) << " ";
    }

    return 0;
}