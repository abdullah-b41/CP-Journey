// topic: DataStructures
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int n;
    cin >> n;

    multiset<pair<int, int>> mst;
    while (n--)
    {
        int a, b;
        cin >> a >> b;
        mst.insert({a, b});
        auto it = mst.find({b, a});
        if (it != mst.end())
        {
            mst.erase(it);
            mst.erase(mst.find({a, b}));
        }
    }
    if (mst.size())
    {
        cout << "NO\n";
    }
    else
    {
        cout << "YES\n";
    }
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