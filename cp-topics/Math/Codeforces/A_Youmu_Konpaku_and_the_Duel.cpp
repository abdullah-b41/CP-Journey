// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int x;
    cin >> x;
    int r = 1;
    while ((r * (r + 1)) / 2 < x)
        r++;
    int l = 1;
    while ((l * (l + 1)) / 2 < x - (r * (r + 1)) / 2)
        l++;
    int prev = 2 * r - l;
    int curr = prev;
    while (curr > prev) {
        r++;
        while ((r * (r + 1)) / 2 - (l * (l + 1)) / 2 > x)
            l++;
        curr = 2 * r - l;
    }
    cout << l << " " << r << " " << prev << " " << curr << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << "\x";
        solve();
    }

    return 0;
}