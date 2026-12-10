#include <bits/stdc++.h>
using namespace std;
bool sim(long long target, int k, vector<long long>& a) {
    long long sum = 0;
    for (auto& x: a) {
        if (sum + x > target) {
            sum = 0;
            k--;
        }
        if (x > target || k < 0) return false;
        sum += x;
    }
    return true;
}
void solve(){
    int n, m;
    long long l = 0, r = 0, ans;
    cin >> n >> m;
    vector<long long> a(n);
    for (auto& x: a) {
        cin >> x;
        r += x;
    }

    while (l <= r) {
        long long mid = (l + r) / 2;
        if (sim(mid, m - 1, a)) {
            ans = mid;
            r = mid - 1;
        }
        else l = mid + 1;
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