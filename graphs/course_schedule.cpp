// C++ program to demonstrate functioning of substr()
#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    int v;
    cin >> v;

    int e;
    cin >> e;

    vector<vector<int>> adj(v + 1);
    vector<int> incomming(v + 1, 0);
    queue<int> q;
    vector<int> result;

    for (int i = 0; i < e; i++)
    {
        int a, b;
        cin >> a >> b;
        incomming[b]++;
        adj[a].push_back(b);
    }

    for (int i = 1; i < v + 1; i++)
    {
        if (incomming[i] == 0)
        {
            q.push(i);
        }
    }

    while (!q.empty())
    {
        int parent = q.front();
        result.push_back(parent);
        q.pop();
        for (auto child : adj[parent])
        {
            if (incomming[child] > 0)
            {
                incomming[child]--;
            }

            if (incomming[child] == 0)
            {
                q.push(child);
            }
        }
    }

    if (result.size() != v)
    {
        cout << "IMPOSSIBLE";
        return 0;
    }
    for (int course : result)
    {
        cout << course << " ";
    }

    return 0;
}