#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};

void dfs(int node, vector<vector<pair<int, int>>> &adj, vector<bool> &visited, set<int> &reachable, int n)
{
    visited[node] = true;
    reachable.insert(node);
    for (auto edge : adj[node])
    {
        int next = edge.first;
        if (!visited[next])
        {
            dfs(next, adj, visited, reachable, n);
        }
    }
}
signed main()
{
    int n;
    cin >> n;
    int m;
    cin >> m;

    vector<vector<pair<int, int>>> adj(n + 1);
    vector<vector<pair<int, int>>> ulta(n + 1);
    vector<int> dist(n + 1, -1e18);

    while (m--)
    {
        int a, b, d;
        cin >> a >> b >> d;
        adj[a].push_back({b, d});
        ulta[b].push_back({a, d});
    }

    dist[1] = 0;

    vector<bool> visited(n + 1, false);
    vector<bool> visited2(n + 1, false);
    set<int> st1;
    set<int> st2;
    dfs(n, ulta, visited, st1, n);
    dfs(1, adj, visited2, st2, n);

    for (int i = 1; i <= n; i++)
    {

        for (int v = 1; v < n + 1; v++)
        {
            for (auto edge : adj[v])
            {
                int u = edge.first;
                int d = edge.second;

                // relax

                if (dist[v] + d > dist[u])
                {
                    if (i == n)
                    {
                        if (st1.find(u) != st1.end() && st2.find(u) != st2.end())
                        {
                            cout << -1;
                            return 0;
                        }
                    }

                    dist[u] = dist[v] + d;
                }
            }
        }
    }

    cout << dist[n];

    return 0;
}