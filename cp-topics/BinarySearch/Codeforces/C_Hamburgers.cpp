// topic: BinarySearch
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    string s;
    cin >> s;

    vector<ll> amount(3), price(3), unit_needed(3);
    for (auto &i : amount)
        cin >> i;
    for (auto &i : price)
        cin >> i;

    unit_needed[0] = count(s.begin(), s.end(), 'B');
    unit_needed[1] = count(s.begin(), s.end(), 'S');
    unit_needed[2] = count(s.begin(), s.end(), 'C');

    ll balance;
    cin >> balance;

    ll lo = 0, hi = 1e12 + 100;
    ll ans = 0;

    while (lo <= hi) {
        ll mid = lo + (hi - lo) / 2;

        ll cost = max(mid * unit_needed[0] - amount[0], 0LL) * price[0] +
                  max(mid * unit_needed[1] - amount[1], 0LL) * price[1] +
                  max(mid * unit_needed[2] - amount[2], 0LL) * price[2];

        if (cost > balance) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
            ans = mid;
        }
    }
    cout << ans << '\n';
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