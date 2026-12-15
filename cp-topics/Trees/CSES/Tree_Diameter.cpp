// topic: Trees
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define NODES 200001
vector<int> adj_list[NODES];
vector<int> mx(NODES);
int nodes, ans = 0;

void dfs(int curr, int p)
{
    for (auto it : adj_list[curr])
    {
        if (it != p)
        {
            mx[it] = mx[curr] + 1;
            dfs(it, curr);
        }
    }
}

void solve()
{
    cin >> nodes;
    for (int i = 1; i < nodes; i++)
    {
        int u, v;
        cin >> u >> v;
        adj_list[u].push_back(v);
        adj_list[v].push_back(u);
    }

    dfs(1, -1);
    int dia_node = 0, len = 0;
    for (int i = 1; i <= nodes; i++)
    {
        if (mx[i] > len)
        {
            len = mx[i];
            dia_node = i;
        }
        mx[i] = 0;
    }
    dfs(dia_node, -1);
    int ans = *max_element(mx.begin(), mx.end());
    cout << ans << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++)
    {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}