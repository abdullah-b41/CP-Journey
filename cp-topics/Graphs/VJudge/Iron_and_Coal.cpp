// topic: Graphs
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

#define N 100005
vector<int> adj_list[N];
vector<bool> visited(N);
vector<int> ore(N), coal(N);
bool got_ore = false, got_coal = false;
int settlers = 0;

void dfs(int curr)
{
    if (got_ore && got_coal)
    {
        return;
    }

    visited[curr] = true;
    if (curr != 1)
    {
        if (!got_ore)
        {
            auto it = find(ore.begin(), ore.end(), curr);
            if (it != ore.end())
            {
                got_ore = true;
                auto x = find(coal.begin(), coal.end(), curr);
                if (x == coal.end())
                    settlers++;
            }
        }

        if (!got_coal)
        {
            auto it2 = find(coal.begin(), coal.end(), curr);
            if (it2 != coal.end())
            {
                got_coal = true;
                auto x = find(ore.begin(), ore.end(), curr);
                if (x == ore.end())
                    settlers++;
            }
        }
    }

    for (auto it : adj_list[curr])
    {
        if (!visited[it])
        {
            dfs(it);
        }
    }
}

void solve()
{
    int n, m, k;
    cin >> n >> m >> k;

    ore.resize(m);
    coal.resize(k);
    for (auto &i : ore)
        cin >> i;
    for (auto &i : coal)
        cin >> i;

    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        for (int j = 0; j < x; j++)
        {
            int connect;
            cin >> connect;
            adj_list[i].push_back(connect);
        }
    }

    auto it = find(ore.begin(), ore.end(), 1);
    auto it2 = find(coal.begin(), coal.end(), 1);
    if (it != ore.end())
    {
        got_ore = true;
    }
    if (it2 != coal.end())
    {
        got_coal = true;
    }

    dfs(1);

    if (got_coal && got_ore)
    {
        cout << settlers << '\n';
    }
    else
    {
        cout << "impossible\n";
    }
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