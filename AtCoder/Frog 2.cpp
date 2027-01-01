#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), dp(n, 1e9);
    for (auto& x: a) cin >> x;
    dp[0] = 0;

    for (int i=0; i<n; i++) {
        for (int j = 1; j<=m; j++) {
            int pos = i + j;
            if (pos< n)
                dp[pos] = min(dp[pos], dp[i] + abs(a[i] - a[pos]));
        }
        //for (auto x: dp) cout << x << " ";
        //cout << "\n";
    }

    cout << dp[n-1] << "\n";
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