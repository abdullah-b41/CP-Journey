// topic: Constructive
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

    if (n == 1)
    {
        cout << 1 << '\n';
    }
    else if (n == 2)
    {
        cout << 1 << '\n';
        cout << "1 1" << '\n';
    }
    else
    {
        cout << 1 << '\n';
        cout << "1 1" << '\n';
        for (int i = 3; i <= n; i++)
        {
            for (int j = 1; j <= i; j++)
            {
                if (j == 1 || j == i)
                    cout << "1 ";
                else
                    cout << "0 ";
            }
            cout << '\n';
        }
        cout << '\n';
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