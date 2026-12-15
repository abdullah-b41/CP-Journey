// topic: BinarySearch
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    int n, q;
    cin >> n >> q;

    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    while (q--)
    {
        int l, r;
        cin >> l >> r;
        cout << upper_bound(v.begin(), v.end(), r) - lower_bound(v.begin(), v.end(), l) << '\n';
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
        cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}