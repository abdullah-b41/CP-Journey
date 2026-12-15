// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<pair<int, int>> point;

    int gre = 0, less = 0, eql = 0;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        x > k ? gre++ : (x < k ? less++ : eql++);
        point.push_back({i + 1, x});
    }

    if ((gre && less) || eql)
        cout << max(gre, max(less, eql)) << '\n';
    else
        cout << 0 << '\n';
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