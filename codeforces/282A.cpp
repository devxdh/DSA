#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vl = vector<long long>;
using pii = pair<int, int>;

#define all(x) (x).begin(), (x).end()
#define pb push_back

void solve() {
    int res = 0;
    int range;
    cin >> range;

    for (int i = 0; i < range; i++) {
        string s;
        cin >> s;

        if (s == "++X" || s == "X++") {
            res++;
        } else {
            res--;
        }
    }

    cout << res << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
