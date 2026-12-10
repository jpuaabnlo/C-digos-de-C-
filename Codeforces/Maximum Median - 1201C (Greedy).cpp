#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, m;
    cin >> n >> m;
    vector<long long> a(n);
    for (auto& x: a) cin >> x;

    sort(a.begin(), a.end());
    a.push_back(1e18);

    //for (auto& x: a) cout << x << " ";
    long long target = a[n/2];
    int r = n/2, nums = 0;
    while (m > 0) {
        while (r<n && a[r] == target) {
            r++, nums++;
        }

        long long dif = a[r] - target, bal = nums * dif;
        if (r < n && bal <= m) {
            target = a[r], m -= bal;
        }
        else {
            target += m / nums;
            m = 0;
        }
    }
    cout << target << "\n";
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