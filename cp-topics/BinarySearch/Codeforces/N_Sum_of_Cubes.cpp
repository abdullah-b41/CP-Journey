// topic: BinarySearch
#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool is_perfect_cube(long long b3)
{
    int l = 1, r = 1e4;

    long long ans = 0;
    while (l <= r)
    {
        long long mid = l + (r - l) / 2;

        if (mid * mid * mid >= b3)
        {
            ans = mid;
            r = mid - 1;
        }
        else
            l = mid + 1;
    }

    if (ans * ans * ans == b3)
        return true;
    return false;
}

void solve()
{
    long long x;
    cin >> x;

    bool found = false;
    for (long long a = 1; a <= 1e4; a++)
    {
        long long b3 = x - a * a * a;

        if (is_perfect_cube(b3))
        {
            cout << "YES\n";
            return;
        }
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