// topic: Constructive
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    if (n == 1 || n == 2 || n == 3) {
        cout << "-1\n";
        return;
    }

    vector<int> v(n);
    int odd = n & 1 ? n : n - 1;
    int even = n % 2 == 0 ? n : n - 1;
    for (int i = 0; i < n; i++) {
        if (i & 1) {
            v[i] = odd;
            odd -= 2;
        } else {
            v[i] = even;
            even -= 2;
        }
    }
    if (n & 1) {
        v[n - 1] = 1;
        swap(v[n - 1], v[n - 2]);
    }
    for (auto i : v)
        cout << i << " ";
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