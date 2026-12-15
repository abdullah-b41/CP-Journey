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
    int n, q;
    cin >> n >> q;
    multiset<int> mst;
    while (n--)
    {
        int x;
        cin >> x;
        mst.insert(x);
    }
    while (q--)
    {
        int x;
        cin >> x;
        if (x == 0)
        {
            int m;
            cin >> m;
            mst.insert(m);
        }
        else if (x == 1)
        {
            cout << *mst.begin() << '\n';
            mst.erase(mst.begin());
        }
        else
        {
            cout << *(--mst.end()) << '\n';
            mst.erase(--mst.end());
        }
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