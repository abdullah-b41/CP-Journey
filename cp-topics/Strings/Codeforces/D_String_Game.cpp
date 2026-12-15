// topic: Strings
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    string s;
    string target;
    cin >> s >> target;

    int n = s.length();
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    ll l = 0, r = n, ans = 0;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;

        vector<int> removed(n);
        for (int i = 0; i < mid; i++)
        {
            removed[v[i] - 1] = 1;
        }

        int len = 0;

        for (int i = 0; i < n; i++)
        {
            if (removed[i])
                continue;
            else if (s[i] == target[len])
            {
                len++;
                if (len == target.size())
                    break;
            }
        }

        if (len == target.size())
        {
            ans = mid;
            l = mid + 1;
        }
        else
            r = mid - 1;
    }

    cout << ans << '\n';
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