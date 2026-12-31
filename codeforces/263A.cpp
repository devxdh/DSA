#include <bits/stdc++.h>
#include <cstdlib>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vl = vector<long long>;
using pii = pair<int, int>;

#define all(x) (x).begin(), (x).end()
#define pb push_back

void solve() {
    int r = 0, c = 0;
    int mat_row[5][5];

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> mat_row[i][j];
            if (mat_row[i][j] == 1) {
                r = i;
                c = j;
            }
        }
    }
    cout << abs(r - 2) + abs(c - 2) << "\n";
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
