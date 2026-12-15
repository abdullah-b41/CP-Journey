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
    int n;
    cin >> n;
    string s;
    cin >> s;

    pair<int, int> P;
    char direction = 'E';
    for (auto it : s)
    {
        if (it == 'S')
        {
            switch (direction)
            {
            case 'W':
                P.first--;
                break;
            case 'N':
                P.second++;
                break;
            case 'S':
                P.second--;
                break;
            default:
                P.first++;
            }
        }
        else
        {
            switch (direction)
            {
            case 'W':
                direction = 'N';
                break;
            case 'N':
                direction = 'E';
                break;
            case 'S':
                direction = 'W';
                break;
            default:
                direction = 'S';
            }
        }
    }
    cout << P.first << " " << P.second << '\n';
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