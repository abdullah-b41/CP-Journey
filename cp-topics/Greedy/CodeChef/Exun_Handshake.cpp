// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> group_size(n);
    for (auto &i : group_size)
        cin >> i;
    sort(group_size.begin(), group_size.end());

    int running_sum = 0;
    int groups = 0;
    for (auto i : group_size)
    {
        running_sum += i;
        if ((running_sum * (running_sum - 1) / 2) > m)
        {
            running_sum -= i;
            continue;
        }
        groups++;
    }
    cout << groups << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}