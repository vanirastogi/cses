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

int dfs(treeNode *root, vector<int> &result)
{
    int sub = 0;
    if (root->children.size() == 0)
    {
        result[root->val] = 0;
        return 1;
    }

    for (auto child : root->children)
    {
        sub += dfs(child, result);
    }

    result[root->val] = sub;
    return sub + 1;
}
signed main()
{
    int n;
    cin >> n;
    map<int, treeNode *> map;

    treeNode *root = new treeNode(1);
    map[1] = root;

    for (int i = 2; i <= n; i++)
    {
        int parent;
        cin >> parent;

        treeNode *parentNode, *newChild;

        if (map.find(parent) != map.end())
        {
            parentNode = map[parent];
        }
        else if (map.find(parent) == map.end())
        {
            parentNode = new treeNode(parent);
            map[parent] = parentNode;
        }

        if (map.find(i) != map.end())
        {
            newChild = map[i];
        }
        else if (map.find(i) == map.end())
        {
            newChild = new treeNode(i);
            map[i] = newChild;
        }

        parentNode->children.push_back(newChild);
    }

    vector<int> result(n + 1, 0);

    dfs(root, result);

    for (int i = 1; i <= n; i++)
    {
        cout << result[i] << " ";
    }

    return 0;
}