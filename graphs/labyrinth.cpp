#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
vector<char> whatDirection = {'D', 'U', 'R', 'L'};
map<pair<int, int>, char> dmap;

signed main()
{
    int n;
    cin >> n;
    int m;
    cin >> m;

    for (int i = 0; i < directions.size(); i++)
    {
        dmap[{directions[i][0], directions[i][1]}] = whatDirection[i];
    }
    map<pair<int, int>, pair<int, int>> parent;

    vector<vector<char>> arr(n, vector<char>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> visited(n, vector<int>(m, 0));
    queue<pair<int, int>> q;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] == 'A')
            {
                q.push({i, j});
                visited[i][j] = 1;
                parent[{i, j}] = {-1, -1};
                break;
            }
        }
    }

    pair<int, int> endPoint;
    bool pathFound = false;
    while (!q.empty())
    {
        pair<int, int> curr = q.front();
        q.pop();
        int i = curr.first;
        int j = curr.second;

        for (auto direction : directions)
        {
            int x = i + direction[0];
            int y = j + direction[1];
            if (x >= 0 && x < n && y >= 0 && y < m && arr[x][y] == 'B')
            {
                visited[x][y] = 1;
                parent[{x, y}] = {i, j};
                endPoint = {x, y};
                pathFound = true;
                break;
            }
            if (x >= 0 && x < n && y >= 0 && y < m && arr[x][y] == '.' && visited[x][y] == 0)
            {
                parent[{x, y}] = {i, j};
                q.push({x, y});
                visited[x][y] = 1;
            }
        }
        if (pathFound)
            break;
    }

    if (!pathFound)
    {
        cout << "NO";
        return 0;
    }

    string path = "";
    pair<int, int> temp = endPoint;
    pair<int, int> p;
    while (temp.first != -1)
    {
        p = parent[{temp.first, temp.second}];
        if (p != make_pair(-1LL, -1LL))
        {
            int dx = temp.first - p.first;
            int dy = temp.second - p.second;
            path += dmap[{dx, dy}];
        }
        temp = p;
    }
    reverse(path.begin(), path.end());
    cout << "YES" << endl;

    cout << path.size() << endl;
    cout << path << endl;

    return 0;
}