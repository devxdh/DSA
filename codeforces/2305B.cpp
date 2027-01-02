#include <bits/stdc++.h>
#include <vector>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vl = vector<long long>;
using pii = pair<int, int>;

#define all(x) (x).begin(), (x).end()
#define pb push_back

void solve() {
    int r;
    int c;
    cin >> r >> c;

    vector<vector<int>> wall(r, vector<int>(c + 1));

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            char x;
            cin >> x;
            if (x == '#') {
                wall[i][j] = 1;
                wall[i][c]++;
            } else {
                wall[i][j] = 0;
            }
        }
    }

    sort(wall.begin(), wall.end(),
         [&](const vector<int> &a, const vector<int> &b) {
             return a.back() < b.back();
         });

    for (int i = 0; i < r - 1; i++) {
        for (int j = 0; j < c; j++) {
            if (wall[i][j] == 1 && wall[i + 1][j] == 0) {
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";
    return;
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
