// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int n, k;
    cin >> n >> k;
    deque<int> screen;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        if (screen.size() == 0 || find(screen.begin(), screen.end(), x) == screen.end())
        {
            if (screen.size() < k)
            {
                screen.push_back(x);
            }
            else
            {
                screen.pop_front();
                screen.push_back(x);
            }
        }
    }

    int sz = screen.size();
    cout << sz << '\n';
    for (int i = sz - 1; i >= 0; i--)
    {
        cout << screen[i] << " ";
    }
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