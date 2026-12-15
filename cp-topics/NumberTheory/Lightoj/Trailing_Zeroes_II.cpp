// topic: NumberTheory
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define MOD 1000000007

int how_many_p(int n, int p) {
    int cnt = 0;
    while (n % p == 0) {
        cnt += n / p;
        p *= p;
    }
    return cnt;
}

void solve() {
    int n, r, p, q;
    cin >> n >> r >> p >> q;

    int twos = 0, fives = 0;
    twos += how_many_p()
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        cout << "Case " << i << ": ";
        solve();
    }

    return 0;
}