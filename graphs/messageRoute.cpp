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
    vector<int> parent(n + 1, -1);
    vector<int> result;

    q.push(1);
    visited[1] = 1;

    bool found = false;

    while (!q.empty())
    {
        int par = q.front();
        q.pop();

        for (auto child : adj[par])
        {
            if (child == n)
            {
                visited[child] = 1;
                parent[child] = par;
                found = true;
                break;
            }
            if (visited[child] == 0)
            {
                visited[child] = 1;
                parent[child] = par;
                q.push(child);
            }
        }
        if (found)
            break;
    }

    if (!found)
    {
        cout << "IMPOSSIBLE";
        return 0;
    }

    int child = n;
    while (child != -1)
    {
        result.push_back(child);
        child = parent[child];
    }
    reverse(result.begin(), result.end());
    cout << result.size() << endl;
    for (auto i : result)
    {
        cout << i << " ";
    }

    return 0;
}