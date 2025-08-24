#include <bits/stdc++.h>
using namespace std;

#define int long long

void insertInSt(int x, int y, set<pair<int, int>> &st, int n)
{
    if (x > 0)
        st.insert({x - 1, x});
    if (x < n - 1)
        st.insert({x, x + 1});

    if (y > 0)
        st.insert({y - 1, y});
    if (y < n - 1)
        st.insert({y, y + 1});
}

int checkChange(set<pair<int, int>> st, int b[])
{
    int change = 0;

    for (auto [x, y] : st)
    {
        if (b[x] > b[y])
            change++;
    }

    return change;
}

signed main()
{
    int n, m;

    cin >> n >> m;

    int a[n], b[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        a[i]--;
        b[a[i]] = i;
    }

    int rounds = 1;

    for (int i = 1; i < n; i++)
    {
        if (b[i] < b[i - 1])
        {
            rounds++;
        }
    }

    set<pair<int, int>> st;

    while (m--)
    {
        int x, y;

        cin >> x >> y;

        x--, y--;

        insertInSt(x, y, st, n);

        int currState = checkChange(st, b);

        swap(a[x], a[y]);
        swap(b[a[x]], b[a[y]]);

        int newState = checkChange(st, b);

        rounds += (newState - currState);

        cout << rounds << endl;
        st.clear();
    }

    return 0;
}