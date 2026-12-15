// topic: TwoPointers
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
    int ans = 0;
    set<int> st;
    queue<int> q;
    while (n--) {
        int x;
        cin >> x;
        if (st.count(x)) {
            ans = max(ans, (int)st.size());
            while (q.front() != x) {
                st.erase(q.front());
                q.pop();
            }
            st.erase(q.front());
            q.pop();
            st.insert(x);
            q.push(x);
        } else {
            st.insert(x);
            q.push(x);
        }
    }
    ans = max(ans, (int)st.size());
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