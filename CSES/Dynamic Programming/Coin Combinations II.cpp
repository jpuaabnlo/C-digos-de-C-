#include <bits/stdc++.h>
using namespace std;

void solve() {
    const int mod = 1e9+7;
    int n, m;
    cin >> n >> m;
    vector<int> coins(n), dp(m+1, 0);
    dp[0] = 1;
    for (auto& coin: coins) cin >> coin;

    for (auto& coin: coins) {
        for (int i=0; i<=m; i++) {
            if (dp[i]>0) {
                const int ix = coin + i;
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