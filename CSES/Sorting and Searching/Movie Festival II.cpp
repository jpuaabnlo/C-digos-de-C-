#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m, ans = 0;
    cin >> n >> m;
    vector<pair<int,int>> a(n);
    multiset<int> ms;

    for (auto& [x, y]: a) cin >> y >> x;

    ranges::sort(a);

    for (auto& [y, x]: a) {
            auto pos = ms.upper_bound(x);
            if (pos != ms.begin()) {
                pos--;
                ans++;
                ms.erase(pos);
                ms.insert(y);
            }
            else if (ms.size()<m){
                ms.insert(y);
                ans++;
            }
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