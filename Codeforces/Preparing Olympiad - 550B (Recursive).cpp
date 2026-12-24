#include <bits/stdc++.h>
using namespace std;

void rec(int pos, int cont, int tot, int mini, int maxi, int& ans,
    int& l, int& r, int& m, const vector<int>& a) {
        if (cont > r) return;
         if (pos >= a.size()) {
            ans += (cont >= l && tot>=2 && (maxi - mini) >= m);
            //cout << pos << " " << cont << " " << tot << " " << mini << ": " << ans <<"\n";
            return;
        }
        rec(pos + 1, cont + a[pos], tot+1, min(mini, a[pos]),
            max(a[pos], maxi), ans, l, r, m, a);
        rec(pos + 1, cont, tot, mini, maxi, ans, l, r, m, a);
}

void solve() {
    int n, m, l, r, ans = 0;
    cin >> n >> l >> r >> m;
    vector<int> a(n);
    for (auto &x: a) cin >> x;
    sort(a.begin(), a.end());
    rec(-0, 0, 0, 1e9, 0, ans, l, r, m, a);

    cout << ans << "\n";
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