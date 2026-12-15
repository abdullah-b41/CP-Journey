// topic: BruteForce
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n, d;
    cin >> n >> d;
    vector<int> a(n), b(n);
    int evn_a = 0, evn_b = 0;
    for (auto &i : a) {
        cin >> i;
        if (i % 2 == 0)
            evn_a++;
    }
    for (auto &i : b) {
        cin >> i;
        if (i % 2 == 0)
            evn_b++;
    }

    if (evn_a == evn_b) {
        cout << "YES\n";
    } else {
        if (evn_a < evn_b) {
            if (d % 2 == 0) {
                cout << "YES\n";
            } else {
                cout << "NO\n";
            }
        } else {
            if (d % 2 == 1) {
                cout << "YES\n";
            } else {
                cout << "NO\n";
            }
        }
    }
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