#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n, m, l, r, scope, ans = 0;
    cin >> n >> l >> r >> m;
    scope = (1 << n) + 1;
    vector<int> a(n), mask(scope, -1);

    mask[0] = 0;
    for (auto& x: a) cin >> x;
    sort(a.begin(), a.end());

    for (int i=0; i<n; i++) {
        // cout << i << " - " << (1<<i) << "\n";
        int x = a[i];
        for (int j = scope - 1; j>=0; j--) {
            if (mask[j] == 0) {
                //cout << "en cero: " << j << ": " <<  mask[j] << "\n";
                mask[(j | (1<<i))] = x;
                //cout << "Nueva mascara:" << (j | (1<<i)) << ": " << mask[(j | (1<<i))] << "\n";
            }
            else if (mask[j] >= 1) {
                int ind = j | (1<<i);

                mask[ind] = mask[j] + x;
                //cout << mask[j] + x << "\n";

                //cout << j << ": " << mask[j] << " -----\n";
                //cout << "Nueva suma: " << ind << ": " << mask[ind] << " -----\n";
                if (mask[ind] >= l && mask[ind] <=r) {
                    int k;
                    for (k=0; k<n; k++) {
                        if (1<<k & ind) {
                            //cout << k << "\n";
                            break;
                        }
                    }
                    // if ((x - a[k]) >= m) {
                    //     cout << "Comparacion: " << x << " - " << a[k] << "\n";
                    // }
                    ans += (x - a[k]) >= m;
                }
            }
        }
        // cout << "\n";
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