// topic: Greedy
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    cin >> n;
    vector<int> v(n), competitors;
    for (auto &i : v)
        cin >> i;
    for (int i = 1; i < n; i++) {
        competitors.push_back(max(v[i], v[i - 1]));
    }
    cout << (*min_element(competitors.begin(), competitors.end()) - 1) << '\n';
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