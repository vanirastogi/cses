#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

bool dfs(vector<vector<int>> &adj, vector<int> &visited, vector<int> &parent, int node, int par, vector<int> &path)
{

    visited[node] = 1;
    parent[node] = par;

    for (auto child : adj[node])
    {

        if (visited[child] && child != par)
        {
            parent[child] = node;
            int temp = child;

            do
            {
                path.push_back(temp);
                temp = parent[temp];
            } while (temp != -1 && temp != child);

            path.push_back(child);
            return true;
        }

        if (!visited[child])
        {
            if (dfs(adj, visited, parent, child, node, path))
                return true;
        }
    }

    return false;
}

signed main()
{
    int n;
    cin >> n;
    int m;
    cin >> m;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++)
    {
        int a;
        cin >> a;
        int b;
        cin >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> visited(n + 1, 0);
    vector<int> parent(n + 1, 0);
    queue<int> q;
    vector<int> path;

    for (int i = 1; i <= n; i++)
    {
        if (!visited[i])
        {
            if (dfs(adj, visited, parent, i, -1, path))
            {
                if (path.size() >= 4)
                {

                    cout << path.size() << endl;
                    for (auto p : path)
                    {
                        cout << p << " ";
                    }
                    cout << endl;
                    return 0;
                }
            }
        }
    }

    cout << "IMPOSSIBLE" << endl;

    return 0;
}