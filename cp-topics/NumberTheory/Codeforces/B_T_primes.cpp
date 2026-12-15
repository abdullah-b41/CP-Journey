// topic: NumberTheory
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007
const int N = 10000000;
vector<bool> isComposite(N + 1, false);
vector<int> primes;
vector<int> spf(N + 1);

void sieve() {
    iota(spf.begin(), spf.end(), 0);

    isComposite[0] = isComposite[1] = true;

    for (int i = 4; i <= N; i += 2)
        isComposite[i] = true, spf[i] = 2;

    for (int i = 3; 1LL * i * i <= N; i += 2)
        if (!isComposite[i])
            for (int j = i * i; j <= N; j += 2 * i)
                if (!isComposite[j])
                    isComposite[j] = true, spf[j] = i;

    primes.push_back(2);
    for (int i = 3; i <= N; i += 2)
        if (!isComposite[i])
            primes.push_back(i);
}
void solve() {
    ll n;
    cin >> n;
    double p = sqrt(n);
    if (p == (ll)p) {
        if (isComposite[(int)p] == false) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    sieve();
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ": " << "\n";
        solve();
    }

    return 0;
}