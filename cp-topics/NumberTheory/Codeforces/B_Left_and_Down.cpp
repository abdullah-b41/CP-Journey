// topic: NumberTheory
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    ll a, b, k;
    cin >> a >> b >> k;
    set<pair<ll, ll>> st;
    while (a != 0 && b != 0)
    {
        ll dx = 0, dy = 0;
        if (k >= a && k >= b)
        {
            dx = a, dy = b;
        }
        else if (k > a || k > b)
        {
            if (k > a)
                dx = a;
            else
                dx = k;

            if (k > b)
                dy = b;
            else
                dy = k;
        }
        else if (k < a && k < b)
        {
            dx = k, dy = k;
        }
        else if (k < a || k < b)
        {
            if (k < a)
                dx = k;
            else
                dx = a;

            if (k < b)
                dy = k;
            else
                dy = b;
        }
        if (dx > a)
            dx = a;
        if (dy > b)
            dy = b;
        a -= dx;
        b -= dy;
        st.insert({dx, dy});
    }
    for (auto i : st)
    {
        cout << i.first << " " << i.second << '\n';
    }
    cout << st.size() << '\n';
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