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
    int n;
    cin >> n;

    stack<pair<int, int>> st;
    st.push({0, 0});
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        while (st.top().first >= x)
        {
            st.pop();
        }
        cout << st.top().second << " ";

        st.push({x, i + 1});
    }
    cout << '\n';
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