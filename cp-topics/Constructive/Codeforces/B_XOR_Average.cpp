// topic: Constructive
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    if (n & 1) {
        while (n--) {
            cout << 1 << " ";
        }
    } else {
        n -= 2;
        cout << "1 3 ";
        while (n--) {
            cout << 2 << " ";
        }
    }
    cout << '\n';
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