// topic: DataStructures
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

    vector<int> ans(n);
    set<pair<int, int>> st;

    st.insert({-n, 0});
    int i = 1;
    while (st.size()) {
        auto [x, y] = *st.begin();
        st.erase(st.begin());
        x = -x;
        int sz = x / 2;
        if (x % 2 == 0) {
            ans[y + x / 2 - 1] = i++;
            if (sz == 0)
                continue;
            st.insert({-sz, y + x / 2});
            sz--;
            if (sz == 0)
                continue;
            st.insert({-sz, y});
        } else {
            ans[y + x / 2] = i++;
            if (sz == 0)
                continue;
            st.insert({-sz, y});
            st.insert({-sz, y + x / 2 + 1});
        }
    }
    for (auto x : ans) {
        cout << x << " ";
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