// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define pii pair<int, int>
#define pll pair<long long, long long>
#define nl cout << "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"

#define MOD 1000000007

void solve()
{
    int n;
    cin >> n;
    int one = 0, two = 0, sum = 0;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        if (x == 1)
            one++;
        else
            two++;

        sum += x;
    }

    if (sum & 1)
    {
        cout << "NO\n";
    }
    else
    {
        if (two % 2 == 0)
        {
            cout << "YES\n";
        }
        else if (two & 1 && one != 0)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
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