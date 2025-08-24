#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
#define int long long
vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
map<pair<int, int>, char> dmap = {{{1, 0}, 'D'}, {{-1, 0}, 'U'}, {{0, 1}, 'R'}, {{0, -1}, 'L'}};
struct AbsoluteValueComparator
{
    bool operator()(pair<int, pair<int, int>> a, pair<int, pair<int, int>> b) const
    {

        if (a.second.first == b.second.first)
        {
            return a.second.second < b.second.second;
        }
        return a.second.first < b.second.first;
    }
};
signed main()
{

    int n;
    cin >> n;

    multiset<pair<int, pair<int, int>>, AbsoluteValueComparator> s;

    // perseon // time // incomming 0 or outgoing 1

    for (int i = 0; i < n; i++)
    {
        int time0, time1;
        cin >> time0;
        cin >> time1;
        s.insert({i, {time0, 0}});
        s.insert({i, {time1, 1}});
    }
    int room = 0;
    int rooms = 0;

    for (pair<int, pair<int, int>> i : s)
    {

        pair<int, pair<int, int>> curr = i;
        // cout << i.second.second << " ";
        if (curr.second.second == 0)
        {
            room++;
            rooms = max(rooms, room);
        }
        else
        {
            room--;
        }
    }

    cout << rooms << endl;

    stack<int> q;
    for (int i = 1; i <= rooms; i++)
    {
        q.push(i);
    }

    map<int, int> map;
    for (pair<int, pair<int, int>> i : s)
    {
        if (i.second.second == 0)
        { // incomming
            int r = q.top();
            q.pop();
            map[i.first] = r;
        }
        else
        {
            q.push(map[i.first]);
        }
    }
    for (pair<int, int> i : map)
    {
        cout << i.second << " ";
    }
}
