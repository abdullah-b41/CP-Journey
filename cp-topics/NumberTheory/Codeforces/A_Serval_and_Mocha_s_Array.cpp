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
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    // vector<int> gcd(n - 1);
    // gcd[0] = __gcd(v[0], v[1]);
    // for (int i = 2; i < n; i++)
    // {
    //     gcd[i - 1] = __gcd(gcd[i - 2], v[i]);
    // }

    // sort(gcd.begin(), gcd.end());
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (__gcd(v[i], v[j]) <= 2)
            {
                cout << "Yes\n";
                return;
            }
        }
    }
    // cout << nl;
    cout << "No\n";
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