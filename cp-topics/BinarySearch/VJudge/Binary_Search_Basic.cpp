// topic: BinarySearch
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;
    int key;
    cin >> key;
    sort(v.begin(), v.end());
    int l = 0, r = n, ans = -1;
    while (l <= r)
    {
        int mid = l + (r - l) / 2;

        if (v[mid] == key)
        {
            ans = mid;
            break;
        }

        if (v[mid] > key)
            r = mid - 1;
        else
            l = mid + 1;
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