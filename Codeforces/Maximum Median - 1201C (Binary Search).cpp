#include <bits/stdc++.h>
using namespace std;

bool sim(long long& mid, long long k, vector<long long>& a) {
    int n = (int) a.size();
    for (int i= n - 1; i >= n / 2; i--) {
        if (a[i] < mid) {
            k -= (mid - a[i]);
        }

        if (k < 0) return false;
    }
    return true;
}

void solve() {
    int n;
    long long m, ans = 0;
    cin >> n >> m;
    vector<long long> a(n);
    for (auto& x: a) cin >> x;

    sort(a.begin(), a.end());

    long long  l = a[n/2], r = 1e18;

    while (l <= r) {
        long long mid = (l + r) / 2;
        if (sim(mid, m, a)) {
            l = mid + 1;
            ans = mid;
        }
        else r = mid - 1;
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