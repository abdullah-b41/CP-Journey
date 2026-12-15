// topic: BruteForce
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

    vector<int> ans(n);
    for (int i = 0; i < n; i++) {
        for (int j = i + 1, k = i - 1; j < n || k >= 0; j++, k--) {
            if (j < n && k >= 0 && v[i] != v[j] && v[i] != v[k]) {
                ans[i] = min(j - i, i - k);
                break;
            } else if (j < n && v[i] != v[j]) {
                ans[i] = j - i;
                break;
            } else if (k >= 0 && v[i] != v[k]) {
                ans[i] = i - k;
                break;
            }
        }
    }
    for (auto i : ans)
        cout << i << " ";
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