#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};

signed main()
{
    int n;
    cin >> n;
    int m;
    cin >> m;

    vector<vector<pair<int, int>>> adj(n + 1);
    vector<int> dist(n + 1, 1e18);
    vector<int> parent(n + 1, -1);

    while (m--)
    {
        int a, b, d;
        cin >> a >> b >> d;
        adj[a].push_back({b, d});
    }

    dist[1] = 0;

    vector<bool> visited(n + 1, false);
    int found = -1;

    for (int i = 1; i <= n; i++)
    {
        for (int v = 1; v < n + 1; v++)
        {
            for (auto edge : adj[v])
            {

                int u = edge.first;
                int d = edge.second;
                // relax
                if (v <= n && u <= n && v > 0 && u > 0 && dist[v] + d < dist[u])
                {
                    parent[u] = v;
                    if (i == n)
                    {
                        found = v;
                        break;
                    }

                    dist[u] = dist[v] + d;
                }
            }
        }
    }

    if (found == -1)
    {
        cout << "NO\n";
        return 0;
    }

    for (int i = 0; i < n - 1; i++)
    {
        found = parent[found];
    }

    vector<int> cycle;
    int temp = found;
    do
    {
        cycle.push_back(temp);
        temp = parent[temp];
    } while (temp != found);
    cycle.push_back(found);

    reverse(cycle.begin(), cycle.end());

    cout << "YES\n";
    for (int v : cycle)
    {
        cout << v << " ";
    }
    cout << "\n";

    // cout << dist[n];

    return 0;
}