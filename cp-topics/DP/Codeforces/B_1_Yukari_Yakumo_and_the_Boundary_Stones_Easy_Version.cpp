// topic: DP
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int one, two, n;
    cin >> one >> two >> n;
    string s;
    cin >> s;
    pair<int, int> p;
    p.first = one;
    p.second = two;
    int ans = p.first + p.second;
    for (auto i : s) {
        if (i == '-') {
            if (p.first)
                p.first--;
            else {
                p.second--;
                p.first++;
            }
        } else {
            if (p.second)
                p.second++;
            else {
                p.first--;
                p.second++;
            }
        }
        ans = max(ans, p.first + p.second);
        // cout << ans << '\n';
    }
    cout << ans << '\n';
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