// #include <bits/stdc++.h>
// using namespace std;
// const int MOD = 1e9 + 7;
// #define int long long
// vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
// map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};

// signed main()
// {
//     int v;
//     cin >> v;
//     int e;
//     cin >> e;

//     vector<vector<pair<int, int>>> adj(v + 1);
//     priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> st;
//     vector<pair<int, int>> dist(v + 1, {1e18, 0});

//     for (int i = 0; i < e; i++)
//     {
//         int a, b, d;
//         cin >> a >> b >> d;
//         adj[a].push_back({b, d});
//     }

//     dist[1].first = 0;
//     dist[1].second = 0;
//     st.push({0, 1});

//     while (!st.empty())
//     {
//         auto node = st.top();
//         int d = node.first;
//         int n = node.second;
//         st.pop();

//         if (d > dist[n].first)
//             continue;

//         // update all the adj distances
//         for (auto child : adj[n])
//         {
//             int u = child.first;
//             int edge = child.second;

//             // if adj exist

//             if (dist[n].first + edge < dist[u].first)
//             {
//                 dist[u].first = dist[n].first + edge;
//                 st.push({dist[u].first, u});
//                 dist[u].second = max(dist[n].second, edge);
//             }
//             else if (dist[n].first + edge < dist[u].second && dist[n].first + edge != dist[u].first)
//             {
//                 dist[u].second = dist[n].first + edge;
//                 st.push({dist[u].second, u});
//             }
//         }
//     }

//     cout << dist[v].first - dist[v].second + (dist[v].second / 2);

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};
void findDistance(vector<int> &dist, priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> &st, vector<vector<pair<int, int>>> &adj, int starting)
{

    dist[starting] = 0;
    st.push({0, starting});

    while (!st.empty())
    {
        auto node = st.top();
        int d = node.first;
        int n = node.second;
        st.pop();

        if (d > dist[n])
            continue;

        // update all the adj distances
        for (auto child : adj[n])
        {
            int u = child.first;
            int edge = child.second;

            // if adj exist

            if (dist[n] + edge < dist[u])
            {
                dist[u] = dist[n] + edge;
                st.push({dist[u], u});
            }
        }
    }
}
signed main()
{
    int v;
    cin >> v;
    int e;
    cin >> e;

    vector<vector<pair<int, int>>> adj(v + 1);
    vector<vector<pair<int, int>>> adjReverse(v + 1);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> st;

    vector<int> dist0(v + 1, 1e18);
    vector<int> distn(v + 1, 1e18);

    for (int i = 0; i < e; i++)
    {
        int a, b, d;
        cin >> a >> b >> d;
        adj[a].push_back({b, d});
        adjReverse[b].push_back({a, d});
    }
    findDistance(dist0, st, adj, 1);
    findDistance(distn, st, adjReverse, v);

    int result = 1e18;

    for (int a = 1; a < v + 1; a++)
    {
        for (auto edge : adj[a])
        {
            int b = edge.first;
            int d = edge.second;

            int curr = dist0[a] + distn[b] + (d / 2);
            result = min(result, curr);
        }
    }
    cout << result;
    return 0;
}