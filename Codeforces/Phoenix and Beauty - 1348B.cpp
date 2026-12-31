#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m, sum = 0, se;
    bool check = true;
    cin >> n >> m;
    vector<int> a(n), digs, ans;
    set<int> con;

    for (int i=0; i<n; i++) {
        cin >> a[i];
        int x = a[i];
        sum += x;

        if (!con.contains(x)) {
            con.insert(x);
            digs.push_back(x);
        }

        if (i < m) se = sum;
        else {
            sum -= a[i - m];
            if (sum != se) check = false;
        }
    }

    if (check) {
        cout << a.size() << "\n";
        for (auto x: a) cout << x << " ";
        cout << "\n";
        return;
    }

    if (digs.size() > m) {
        cout << "-1\n";
        return;
    }

    while (digs.size() < m) {
        digs.push_back(1);
    }

    sort(digs.begin(), digs.end());

    int l = 0;
    while (l<n) {
        for (int i=0; i<digs.size() && l<n; i++) {
            ans.push_back(digs[i]);
            if (digs[i] == a[l]) {
                l++;
            }
        }
    }

    cout << ans.size() << "\n";
    for (auto& x: ans) cout << x << " ";
    cout << "\n";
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