#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};

class treeNode
{
public:
    int val;
    vector<treeNode *> children;

    treeNode()
    {
        val = 0;
    }
    treeNode(int x)
    {
        val = x;
    }
};

int dfs(int root, int &result, vector<int> &visited, vector<vector<int>> &adj)
{

    if (adj[root].size() == 0)
    {
        long long i = 1;
        result = max(result, i);
        return 1;
    }
    visited[root] = 1;

    int max1 = 0;
    int max2 = 0;

    for (auto child : adj[root])
    {
        if (visited[child] == 0)
        {
            int childh = dfs(child, result, visited, adj);
            if (childh >= max1)
            {
                max2 = max1;
                max1 = childh;
            }
            else if (childh > max2)
            {
                max2 = childh;
            }
        }
    }
    visited[root] = 0;

    result = max(result, max2 + max1);
    return max1 + 1;
}
signed main()
{
    int n;
    cin >> n;
    vector<vector<int>> adj(n + 1);

    if (n == 1)
    {
        cout << 0;
        return 0;
    }

    for (int i = 2; i <= n; i++)
    {

        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<int> visited(n + 1, 0);

    int result = 0;

    dfs(1, result, visited, adj);

    cout << result << " ";

    return 0;
}