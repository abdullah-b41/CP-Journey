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
    string s;
    cin >> s;
    int n = s.length();
    set<char> st;
    stack<char> stk;
    for (int i = 0; i < n; i++)
    {
        if (isalpha(s[i]))
        {
            if (st.count(s[i]) == 0)
            {
                st.insert(s[i]);
                stk.push(s[i]);
            }
            else
            {
                cout << "No\n";
                return;
            }
        }
        else
        {
            if (s[i] == '(')
                stk.push(s[i]);
            else
            {
                while (stk.top() != '(')
                {
                    st.erase(stk.top());
                    stk.pop();
                }
                stk.pop();
            }
        }
    }
    cout << "Yes\n";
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