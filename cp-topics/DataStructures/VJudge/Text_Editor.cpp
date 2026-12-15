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

    stack<char> left, right;
    for (auto i : s)
    {
        if (i != 'L' and i != 'R')
        {
            left.push(i);
        }
        else if (i == 'L')
        {
            if (left.size())
            {
                char c = left.top();
                left.pop();
                right.push(c);
            }
        }
        else
        {
            if (right.size())
            {
                char c = right.top();
                right.pop();
                left.push(c);
            }
        }
    }

    while (left.size())
    {
        right.push(left.top());
        left.pop();
    }

    while (right.size())
    {
        cout << right.top();
        right.pop();
    }

    // string text;
    // size_t cursor = 0;

    // for (char command : s)
    // {
    //     if (command == 'L')
    //     {
    //         if (cursor > 0)
    //             --cursor;
    //     }
    //     else if (command == 'R')
    //     {
    //         if (cursor < text.size())
    //             ++cursor;
    //     }
    //     else
    //     {
    //         text.insert(text.begin() + cursor, command);
    //         ++cursor;
    //     }
    // }
    // cout << text;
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