// topic: Strings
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
    while (getline(cin, s))
    {
        if (s == "#")
            break;

        // set<string> st;
        // int i = 0;
        // int n = s.length();
        // string w = "";
        // while (i < n)
        // {
        //     if (s[i] == ' ')
        //     {
        //         if (w.size() > 0)
        //         {
        //             // cout << w << '\n';
        //             st.insert(w);
        //             w.resize(0);
        //         }
        //         i++;
        //         continue;
        //     }
        //     w.push_back(s[i]);
        //     i++;
        // }
        // if (w.size() > 0)
        //     st.insert(w);

        //* Coooool method
        stringstream ss(s);
        string w;
        set<string> st;
        while (ss >> w)
        {
            st.insert(w);
        }
        cout << st.size() << '\n';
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