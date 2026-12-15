// topic: Implementation
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    if (a >= 35 && b >= a && c >= a && (a + b + c) >= 120) {
        cout << "PASS\n";
    } else {
        cout << "FAIL\n";
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}