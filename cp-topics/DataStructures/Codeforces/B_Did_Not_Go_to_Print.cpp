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
    string s;
    cin >> s;
    stack<int> st;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == '1')
        {
            st.push(i + 1);
        }
        else if (s[i] == '2')
        {
            if (!st.empty())
            {
                st.pop();
            }
        }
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
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}