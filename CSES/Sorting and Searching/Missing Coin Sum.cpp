#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    long long ans = 0LL;
    cin >> n;
    vector<long long> a(n);
    for(auto &x: a) cin >> x;
    sort(a.begin(), a.end());
    for(int i=0; i<n; i++){
        //cout << ans << " " << a[i] << ": " << a[i] - ans << "\n";
        if(a[i]-ans>1){
            break;
        }
        ans += a[i];
    }
    cout << ans + 1 << "\n";
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    int t = 1;
    //cin >> t;
    // freopen("in.txt", "r", stdin);
    // freopen("out.txt", "w", stdout);
    while(t--){
        solve();
    }
}
