#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};

signed main()
{
    int n;
    cin >> n;
    int m;
    cin >> m;

    queue<pair<int, int>> q;
    vector<vector<int>> visited(n, vector<int>(m, -1));
    int time = 0;
    pair<int, int> start, end;

    vector<vector<char>> nums(n, vector<char>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> nums[i][j];
            if (nums[i][j] == 'M')
            {
                visited[i][j] = 0;
                q.push({i, j});
            }
            if (nums[i][j] == 'A')
            {
                start = {i, j};
            }
        }
    }
    time++;
    if (start.first == 0 || start.second == 0 || start.first == n - 1 || start.second == m - 1)
    {
        cout << "YES\n0\n";
        return 0;
    }

    while (!q.empty())
    {
        int size = q.size();
        for (int k = 0; k < size; k++)
        {
            pair<int, int> node = q.front();
            int x = node.first;
            int y = node.second;
            q.pop();

            for (auto direction : directions)
            {
                int i = direction[0] + x;
                int j = direction[1] + y;

                if (i >= 0 && i < n &&
                    j >= 0 && j < m &&
                    visited[i][j] == -1 && nums[i][j] != '#')
                {

                    visited[i][j] = time;
                    q.push({i, j});
                }
            }
        }
        time++;
    }

    map<pair<int, int>, pair<int, int>> parent;
    time = 0;
    if (time < visited[start.first][start.second] || visited[start.first][start.second] == -1)
    {
        parent[{start}] = {-1, -1};
        q.push(start);
    }
    time++;

    pair<int, int> endPoint = {-1, -1};
    bool found = false;

    while (!q.empty())
    {
        int size = q.size();
        for (int k = 0; k < size; k++)
        {

            pair<int, int> node = q.front();
            int x = node.first;
            int y = node.second;
            q.pop();
            if (x == 0 || y == 0 || x == n - 1 || y == m - 1)
            {
                endPoint = {x, y};
                found = true;
            }

            for (auto direction : directions)
            {
                int i = direction[0] + x;
                int j = direction[1] + y;

                if (i >= 0 && i < n &&
                    j >= 0 && j < m &&
                    parent.find({i, j}) == parent.end() && nums[i][j] != '#')
                {
                    if (time < visited[i][j])
                    {
                        parent[{i, j}] = {x, y};
                        q.push({i, j});
                    }
                    if (visited[i][j] == -1)
                    {
                        parent[{i, j}] = {x, y};
                        q.push({i, j});
                    }
                }
            }
        }
        if (found)
            break;
        time++;
    }

    if (endPoint == make_pair(-1LL, -1LL))
    {
        cout << "NO\n";
        return 0;
    }

    pair<int, int> temp = endPoint;
    string path = " ";

    while (temp != make_pair(-1LL, -1LL))
    {
        pair<int, int> p = parent[temp];
        if (p != make_pair(-1LL, -1LL))
        {
            int dx = temp.first - p.first;
            int dy = temp.second - p.second;
            path += dmap[{dx, dy}];
        }
        temp = p;
    }
    reverse(path.begin(), path.end());

    cout << "YES\n"
         << path.size() - 1 << "\n"
         << path << endl;
    return 0;
}