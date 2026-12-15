// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int a, b;
    cin >> a >> b;
    int screens = 0;
    // while (a || b) {
    //     if (b >= 2) {
    //         b -= 2;
    //         a -= min(7, a);
    //     } else if (b > 0) {
    //         a -= min(15 - b * 4, a);
    //         b = 0;
    //     } else if (b == 0) {
    //         a -= min(15, a);
    //     }
    //     screens++;
    // }
    screens = (b + 1) / 2;
    a -= 15 * screens - b * 4;
    a = max(0, a);
    screens += (a + 14) / 15;
    cout << screens << '\n';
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