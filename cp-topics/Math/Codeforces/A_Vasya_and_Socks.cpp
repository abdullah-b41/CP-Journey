// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pii pair<int, int>
#define pll pair<long long, long long>
#define nl cout << "\n"
#define yes cout << "YES"
#define no cout << "NO"

void solve()
{
    int n, m;
    cin >> n >> m;

    int days = 1;
    while (n)
    {
        if (days % m != 0)
            n--;
        days++;
    }
    cout << --days << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    for (int i = 1; i <= t; i++)
    {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}