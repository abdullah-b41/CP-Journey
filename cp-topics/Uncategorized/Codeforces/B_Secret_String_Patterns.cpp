// topic: Uncategorized
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    int ones = 0;

    // 1
    cout << "? 1 " << n << endl;
    cin >> ones;
    if (ones == 0 || ones == -1 || ones == n) {
        if (ones != -1) {
            cout << "! NO" << endl;
            return;
        } else
            exit(0);
    }

    int all_ones = 0;
    // 2
    cout << "? " << 1 << " " << ones << endl;
    cin >> all_ones;
    if (all_ones == ones || all_ones == -1) {
        if (all_ones != -1) {
            cout << "! NO" << endl;
            return;
        } else
            exit(0);
    } else
        cout << "! YES" << endl;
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