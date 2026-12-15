// topic: Trees
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

#define NODES 100001
vector<int> adj_list[NODES];
vector<int> cats(NODES);
int nodes, m, ans = 0;

void dfs(int curr, int p, int cat)
{
    if (cats[curr] == 1)
        cat++;
    else
        cat = 0;

    if (cat > m)
        return;

    bool leaf = true;
    for (auto it : adj_list[curr])
    {
        if (it != p)
        {
            dfs(it, curr, cat);
            leaf = false;
        }
    }

    if (leaf)
        ans++;
}

void solve()
{
    cin >> nodes >> m;

    for (int i = 1; i <= nodes; i++)
    {
        cin >> cats[i];
    }

    for (int i = 1; i < nodes; i++)
    {
        int u, v;
        cin >> u >> v;
        adj_list[u].push_back(v);
        adj_list[v].push_back(u);
    }

    dfs(1, -1, 0);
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