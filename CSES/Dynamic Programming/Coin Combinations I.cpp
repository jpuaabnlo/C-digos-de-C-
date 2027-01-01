#include <bits/stdc++.h>
using namespace std;

void solve() {
    const int mod = 1e9 + 7;

    int n, m;
    cin >> n >> m;
    vector<int> a(n), dp(m+1, 0);

    dp[0] = 1;
    for (auto& x:a) cin >> x;

    for (int i=0; i<=m; i++) {
        if (dp[i]>0) {
            for (auto& x: a) {
                const int ix = i + x;
                if (ix > m) continue;
                dp[ix] = (dp[ix] + dp[i]) % mod;
            }
        }
    }

    cout << dp[m] << "\n";
}

void lectura() {
#ifdef LOCAL
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
#endif
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    lectura();
    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}