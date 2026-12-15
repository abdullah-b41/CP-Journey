// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

int remove(string s, string t) {
    int n = s.length();
    bool ones = false;
    for (int i = n - 1; i >= 0; i--) {
        if (!ones && s[i] == t[1]) {
            ones = true;
        } else if (ones && s[i] == t[0]) {
            return n - 2 - i;
        }
    }

    return INT_MAX;
}

void solve() {
    string s, t[] = {"00", "25", "50", "75"};
    cin >> s;

    cout << min({remove(s, t[0]), remove(s, t[1]), remove(s, t[2]),
                 remove(s, t[3])})
         << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}