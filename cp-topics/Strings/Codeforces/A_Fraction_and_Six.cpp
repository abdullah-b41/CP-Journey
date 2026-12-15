// topic: Strings
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl "\n"
#define yes cout << "YES" << "\n"
#define no cout << "NO" << "\n"
#define MOD 1000000007

void solve() {
    int n, m;
    cin >> n >> m;
    string num, den;
    cin >> num >> den;
    vector<int> freq_den(26), freq_num(26);

    for (auto i : num)
        freq_num[i - 'a']++;
    for (auto i : den)
        freq_den[i - 'a']++;

    for (int i = 0; i < 26; i++) {
        if (freq_den[i]) {
            if (freq_den[i] > freq_num[i]) {
                freq_den[i] -= freq_num[i];
                freq_num[i] = 0;
            } else {
                freq_num[i] -= freq_den[i];
                freq_den[i] = 0;
            }
        }
    }

    for (auto i : freq_den) {
        if (i) {
            cout << "NO" << '\n';
            return;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (freq_num[i]) {
            if (i == ('s' - 'a') || i == ('i' - 'a') || i == ('x' - 'a')) {
                if (freq_num[i] != 1) {
                    cout << "NO\n";
                    return;
                }
            } else {
                cout << "NO\n";
                return;
            }
        }
    }
    if (freq_num['s' - 'a'] == 1 && freq_num['i' - 'a'] == 1 &&
        freq_num['x' - 'a'] == 1) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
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