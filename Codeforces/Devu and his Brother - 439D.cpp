#include <bits/stdc++.h>
using namespace std;
long long sim(int x, const vector<int>& a, const vector<int>& b) {
    long long ans = 0;
    int i = 0;
    for (i=0; i<min(a.size(), b.size()); i++) {
        if (a[i]<x) ans += x-a[i];
        if (b[i]>x) ans += b[i]-x;
    }
    while (i<a.size()) {
        if (a[i]<x) ans += x-a[i];
        i++;
    }
    while (i<b.size()) {
        if (b[i]>x) ans += b[i]-x;
        i++;
    }
    return ans;
}

void solve() {
    int n, m, l=1e9, r = 0;
    long long ans = 0LL;
    bool ini = true;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for (auto &x: a) {
        cin >> x;
        l = min(l, x);
    }

    for (auto& x: b) {
        cin >> x;
        r = max(r, x);
        if (x > l) ini = false;
    }

    if (ini) {
        cout << "0\n";
        return;
    }

    long long ls = sim(l, a, b), rs = sim(r, a, b);
    //cout << l << ": " << ls << "\n" << r << ": " << rs << "\n";

    ans = min(ls, rs);
    while (l < r) {
        int aum = max((r - l)/3, 1);
        if (aum <=2) break;
        //cout << aum << "\n";
        int l1 = l + aum, r1 = r - aum;
        long long ls1 = sim (l1, a, b), rs1 = sim(r1, a, b);

        if (ls1 < rs1) {
            r = r1;
            rs = rs1;
        }
        else if (ls1 > rs1){
            l = l1;
            ls = ls1;
        }
        else {
            l = l1, r = r1;
            ls = ls1, rs = rs1;
        }

        //cout << l << ": " << ls << "\n" << r << ": " << rs << "\n";
        ans = min({ans, ls, rs});
    }
    while (l<=r) {
        ans = min(ans, sim(l++, a, b));
    }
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