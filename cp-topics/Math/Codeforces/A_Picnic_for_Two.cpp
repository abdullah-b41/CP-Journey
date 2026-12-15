// topic: Math
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int l, a, b;
    cin >> l >> a >> b;
    map<int, int> ma, mb;
    for (int i = 0; i < 100; i++) {
        int da = a * (i + 1) % l;
        int db = b * (i + 1) % l;
        if (!ma[da])
            ma[da]++;
        if (!mb[db])
            mb[db]++;
    }

    int ans = 0;
    for (auto i : ma) {
        if (i.second == mb[i.first])
            ans++;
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