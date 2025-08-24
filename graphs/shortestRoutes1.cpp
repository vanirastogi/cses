#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};

signed main()
{
    int v;
    cin >> v;
    int e;
    cin >> e;

    vector<vector<pair<int, int>>> adj(v + 1);
    set<pair<int, int>> st;
    vector<int> dist(v + 1, 1e18);

    for (int i = 0; i < e; i++)
    {
        int a, b, d;
        cin >> a >> b >> d;
        adj[a].push_back({b, d});
    }

    dist[1] = 0;
    st.insert({0, 1});

    while (!st.empty())
    {
        auto node = *(st.begin());
        int n = node.second;
        st.erase(node);

        // update all the adj distances
        for (auto child : adj[n])
        {
            int u = child.first;
            int edge = child.second;

            // if adj exist

            if (dist[n] + edge < dist[u])
            {
                st.erase({dist[u], u});
                dist[u] = dist[n] + edge;
                st.insert({dist[u], u});
            }
        }
    }

    for (int i = 1; i < v + 1; i++)
    {
        cout << dist[i] << " ";
    }

    return 0;
}
