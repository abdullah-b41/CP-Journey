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
    int n, s;
    cin >> n >> s;
    int need = s / 4;
    s -= need * 4;
    if (s)
    {
        while (s < 4)
        {
            need++;
            s++;
        }
        need++;
    }
    cout << (need <= n ? need : -1) << '\n';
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