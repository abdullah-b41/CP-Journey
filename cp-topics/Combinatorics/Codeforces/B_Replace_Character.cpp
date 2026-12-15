// topic: Combinatorics
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

void solve() {
    int n;
    string s;
    cin >> n >> s;
    vector<int> freq(26);
    for (int i = 0; i < n; i++) {
        freq[s[i] - 'a']++;
    }

    int mn = n, mn_idx = 0;
    int mx_idx = max_element(freq.begin(), freq.end()) - freq.begin();
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0 && freq[i] <= mn) {
            mn = freq[i];
            mn_idx = i;
        }
    }
    for (int i = 0; i < n; i++) {
        if (s[i] == (mn_idx + 'a')) {
            s[i] = (mx_idx + 'a');
            break;
        }
    }
    cout << s << '\n';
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