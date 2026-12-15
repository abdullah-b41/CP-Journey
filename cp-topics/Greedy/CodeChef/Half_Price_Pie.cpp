// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    int ans = 0;
    int sum = v[0] + v[1];
    int tar = 0;
    for (int i = 2; i < n; i++) {
        int tmp = v[i - 1] + v[i];
        if (tmp < sum) {
            sum = tmp;
            tar = i - 1;
        }
    }
    for (int i = 0; i < n; i++) {
        if (i == tar || i == tar + 1)
            ans += v[i] / 2;
        else
            ans += v[i];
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