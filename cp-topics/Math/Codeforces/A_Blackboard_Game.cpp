// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    vector<int> v(n + 1);
    for (int i = 1; i <= n; i++)
        v[i] = i % 4;

    int zero = count(v.begin(), v.end(), 0) - 1;
    int one = count(v.begin(), v.end(), 1);
    int two = count(v.begin(), v.end(), 2);
    int three = count(v.begin(), v.end(), 3);

    if (zero == one && one == two && two == three) {
        cout << "Bob\n";
    } else {
        cout << "Alice\n";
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