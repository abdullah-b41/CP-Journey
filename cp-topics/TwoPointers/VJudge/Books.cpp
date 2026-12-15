// topic: TwoPointers
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    int ans = 0;
    int sum = 0;
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        while (j < n && sum + v[j] <= k)
        {
            sum += v[j];
            j++;
        }

        ans = max(ans, j - i);

        sum -= v[i];
    }
    cout << ans << '\n';
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++)
    {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}