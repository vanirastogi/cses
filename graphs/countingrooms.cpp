#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long

vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

void dfs(vector<vector<char>> &arr, vector<vector<int>> &visited, int i, int j, int m, int n)
{
    // base case

    if (i < 0 || j < 0 || i > n || j > m)
    {
        return;
    }
    visited[i][j] = 1;
    for (auto direction : directions)
    {
        int x = i + direction[0];
        int y = j + direction[1];

        if (x >= 0 && x < n && y >= 0 && y < m && arr[x][y] == '.' && visited[x][y] == 0)
        {
            dfs(arr, visited, x, y, m, n);
        }
    }
}
signed main()
{
    int n;
    cin >> n;
    int m;
    cin >> m;

    vector<vector<char>> arr(n, vector<char>(m));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
        }
    }

    vector<vector<int>> visited(n, vector<int>(m, 0));
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (arr[i][j] == '.' && visited[i][j] == 0)
            {
                dfs(arr, visited, i, j, m, n);
                count++;
            }
        }
    }

    cout << count;

    return 0;
}
