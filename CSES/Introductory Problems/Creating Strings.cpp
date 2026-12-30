#include <bits/stdc++.h>
using namespace std;

void rec(string& act, int& msk, const string& s,
vector<string>& ans, map<string, bool>& mp) {
    if (act.size() == s.size()) {
        if (mp.contains(act)) return;
        mp[act] = true;
        ans.push_back(act);
        return;
    }
    for (int i=0; i<s.size(); i++) {
        if (!(msk>>i & 1)) {
            msk |= 1<<i;
            act.push_back(s[i]);
            rec(act, msk, s, ans, mp);
            act.pop_back();
            msk &= ~(1<<i);
        }
    }
}

void solve() {
    int msk = 0;
    string s, act = "";
    map<string, bool> mp;
    vector<string> ans;
    cin >> s;

    rec(act, msk, s, ans, mp);

    cout << ans.size() << "\n";
    for (auto& [a, b]: mp) cout << a << "\n";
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