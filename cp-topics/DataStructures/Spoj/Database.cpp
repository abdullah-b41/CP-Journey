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
    int stu, lines;
    cin >> stu >> lines;
    map<pair<int, int>, int> mp;
    bool defect = false;
    while (lines--)
    {
        int id, sub;
        cin >> id >> sub;
        if (mp[{id, sub}])
            defect = true;
        mp[{id, sub}]++;
    }
    if (defect)
        cout << "impossible" << nl;
    else
        cout << "possible" << nl;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        cout << "Scenario #" << i << ": ";
        solve();
    }

    return 0;
}