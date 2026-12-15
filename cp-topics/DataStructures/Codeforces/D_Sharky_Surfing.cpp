// topic: DataStructures
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve()
{
    int hur, pwr, tar;
    cin >> hur >> pwr >> tar;

    vector<pair<pair<int, int>, int>> v;

    for (int i = 0; i < hur; i++)
    {
        int x, y;
        cin >> x >> y;
        v.push_back({{x, y}, 1});
    }
    for (int i = 0; i < pwr; i++)
    {
        int x, y;
        cin >> x >> y;
        v.push_back({{x, y}, 0});
    }

    sort(v.begin(), v.end());

    multiset<int, greater<int>> st;
    int curr = 1;
    int jumps = 0;
    for (auto [x, checker] : v)
    {
        if (checker == 0)
        {
            st.insert(x.second);
        }
        else
        {
            int need = x.second - x.first + 2;
            while (curr < need)
            {
                if (st.empty())
                {
                    cout << "-1" << '\n';
                    return;
                }
                curr += *st.begin();
                st.erase(st.begin());
                jumps++;
            }
        }
    }
    cout << jumps << '\n';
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