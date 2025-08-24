#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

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
    queue<pair<int, int>> q;
    vector<int> result(n + 1);

    for (int i = 1; i <= n; i++)
    {
        if (visited[i] == 0)
        {
            q.push({i, 1});
            visited[i] = 1;
            while (!q.empty())
            {
                pair<int, int> par = q.front();
                q.pop();
                result[par.first] = par.second;
                int team;
                if (par.second == 1)
                {
                    team = 2;
                }
                else
                {
                    team = 1;
                }
                for (auto child : adj[par.first])
                {
                    if (visited[child] == 1 && result[child] == par.second)
                    {
                        cout << "IMPOSSIBLE";
                        return 0;
                    }
                    if (visited[child] == 0)
                    {
                        visited[child] = 1;
                        q.push({child, team});
                    }
                }
            }
        }
    }

    for (int i = 1; i <= n; i++)
    {
        cout << result[i] << " ";
    }

    return 0;
}