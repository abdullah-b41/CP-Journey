// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    int a, b, c;
    cin >> a >> b >> c;

    int exp_a = b - (c - b);
    if (exp_a > 0 && exp_a % a == 0)
    {
        cout << "YES\n";
        return;
    }

    int exp_b = a + (c - a) / 2;
    if (exp_b > 0 && exp_b % b == 0 && (c - a) % 2 == 0)
    {
        cout << "YES\n";
        return;
    }

    int exp_c = b + (b - a);
    if (exp_c > 0 && exp_c % c == 0)
    {
        cout << "YES\n";
        return;
    }

    cout << "NO\n";
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
