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
    deque<pair<int, int>> dq;
    for (int i = 1; i <= n; i++)
    {
        dq.push_back({i, 0});
    }

    while (q--)
    {
        int x;
        cin >> x;
        if (x == 1)
        {
            char c;
            cin >> c;
            if (c == 'R')
            {
                dq.pop_back();
                dq.push_front({dq[0].first + 1, dq[0].second});
            }
            else if (c == 'L')
            {
                dq.pop_back();
                dq.push_front({dq[0].first - 1, dq[0].second});
            }
            else if (c == 'U')
            {
                dq.pop_back();
                dq.push_front({dq[0].first, dq[0].second + 1});
            }
            else
            {
                dq.pop_back();
                dq.push_front({dq[0].first, dq[0].second - 1});
            }
        }
        else
        {
            int p;
            cin >> p;
            cout << dq[p - 1].first << " " << dq[p - 1].second << '\n';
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