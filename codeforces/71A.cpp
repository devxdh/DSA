#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vl = vector<long long>;
using pii = pair<int, int>;

#define all(x) (x).begin(), (x).end()
#define pb push_back

void solve() {
    string s;
    cin >> s;

    if (s.size() > 10) {
        cout << s[0] << s.size() - 2 << s.back() << "\n";
    } else {
        cout << s << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
