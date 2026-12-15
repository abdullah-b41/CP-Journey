// topic: BinarySearch
#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll cost(int med, int n, vector<int> &v)
{
    int mid = n / 2;
    ll need = 0;

    for (int i = mid; i < n; i++)
    {
        if (v[i] < med)
            need += med - v[i];
    }

    return need;
}

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    sort(v.begin(), v.end());

    ll l = 1, r = 2e9, ans = 0;

    while (l <= r)
    {
        int mid = l + (r - l) / 2;

        ll need = cost(mid, n, v);

        if (need <= k)
        {
            ans = mid;
            l = mid + 1;
        }
        else
            r = mid - 1;
    }

    cout << ans;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    while (t--)
    {
        solve();
    }

    return 0;
}