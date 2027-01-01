#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), b(n), c(n);
    vector<vector<int>> dp(2, vector<int>(3,0));

    for (int i=0; i<n; i++) {
        cin >> a[i] >> b[i] >> c[i];
    }
    dp[0][0] = a[0];
    dp[0][1] = b[0];
    dp[0][2] = c[0];

    for (int i=1; i<n; i++) {
        dp[1][0] = a[i] + max(dp[0][1], dp[0][2]);
        dp[1][1] = b[i] + max(dp[0][0], dp[0][2]);
        dp[1][2] = c[i] + max(dp[0][0], dp[0][1]);
        dp[0] = dp[1];
    }
    cout << max({dp[0][0], dp[0][1], dp[0][2]}) << "\n";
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