// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

vector<int> ans(101);

void solve() {
    int n;
    cin >> n;
    cout << ans[n] << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    for (int i = 1; i <= 10; i++) {
        if (i & 1) {
            for (int j = i * i; j < (i + 1) * (i + 1); j++) {
                ans[j] = 1;
            }
        }
    }
    for (int i = 2; i <= 100; i++) {
        ans[i] += ans[i - 1];
    }

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}