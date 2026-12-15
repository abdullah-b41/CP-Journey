// topic: Sorting
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int q, k;
    cin >> q >> k;
    long long cost = 0;
    map<string, long long> mp;
    while (q--)
    {
        string s;
        int n;
        cin >> s >> n;
        mp[s] += n;
    }

    vector<long long> v(mp.size());
    int idx = 0;
    for (auto it : mp)
    {
        v[idx++] = it.second;
    }

    sort(v.begin(), v.end(), greater<long long>());
    for (auto i = 0; i < v.size(); i++)
    {
        if (i < k)
            cost += v[i];
    }
    cout << cost << '\n';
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