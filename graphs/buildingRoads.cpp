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
    queue<int> q;
    vector<pair<int, int>> result;

    for (int i = 1; i <= n; i++)
    {
        if (visited[i] == 0)
        {
            if (i != 1)
            {
                result.push_back({i, i - 1});
            }
            q.push(i);
            visited[i] = 1;
            while (!q.empty())
            {
                int par = q.front();
                q.pop();
                for (auto child : adj[par])
                {

                    if (visited[child] == 0)
                    {
                        visited[child] = 1;
                        q.push(child);
                    }
                }
            }
        }
    }

    cout << result.size() << endl;
    for (int i = 0; i < result.size(); i++)
    {
        cout << result[i].first << " " << result[i].second << endl;
    }

    return 0;
}