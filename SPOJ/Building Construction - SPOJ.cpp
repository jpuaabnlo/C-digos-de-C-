#include <bits/stdc++.h>
using namespace std;

unsigned long long sim(int x, const vector<int>& a, const vector<int>& b) {
    unsigned long long ans = 0ULL;

    for (int i=0; i<(int)a.size(); i++) {
        ans += abs(x - a[i]) * b[i];
    }

    return ans;
}

void solve() {
    int n, l = 1e9, r = 0, aum;
    unsigned long long ans = 1e19;
    cin >> n;
    vector<int> a(n), b(n);

    for (auto& x: a) {
        cin >> x;
        l = min(l, x);
        r = max(r, x);
    }

    for (auto& x: b) {
        cin >> x;
    }

    aum = (r - l) / 3;

    while (aum > 2) {
        int ls = l + aum, rs = r - aum;
        unsigned long long nl = sim(ls, a, b), nr = sim(rs, a, b);

        if (nl < nr) {
            r = rs;
        }
        else if (nl > nr) {
            l = ls;
        }
        else {
            l = ls, r = rs;
        }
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
    cin >> t;
    while(t--){
        solve();
    }
}