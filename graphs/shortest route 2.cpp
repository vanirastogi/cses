#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};

// floyed warshall
signed main()
{
    int n;
    cin >> n;
    int m;
    cin >> m;
    int q;
    cin >> q;

    vector<vector<int>> adj(n + 1, vector<int>(n + 1, 1e18));

    for (int i = 1; i < n + 1; i++)
    {
        for (int j = 1; j < n + 1; j++)
        {
            if (i == j)
            {
                adj[i][j] = 0;
            }
        }
    }

    while (m--)
    {
        int a, b, d;
        cin >> a >> b >> d;
        adj[a][b] = min(adj[a][b], d);
        adj[b][a] = min(adj[a][b], d);
    }

    for (int k = 1; k < n + 1; k++)
    {
        for (int i = 1; i < n + 1; i++)
        {
            for (int j = 1; j < n + 1; j++)
            {
                adj[i][j] = min((adj[i][k] + adj[k][j]), adj[i][j]);
            }
        }
    }

    while (q--)
    {
        int a, b;
        cin >> a >> b;
        if (adj[a][b] == 1e18)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << adj[a][b] << endl;
        }
    }

    return 0;
}