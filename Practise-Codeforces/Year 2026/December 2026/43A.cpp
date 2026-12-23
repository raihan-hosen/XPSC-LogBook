#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void solve() {
    int n;
    cin >> n;

    string t1, t2, s;
    int c1 = 0, c2 = 0;

    for (int i = 0; i < n; i++) {
        cin >> s;
        if (i == 0) {
            t1 = s;
            c1++;
        } else if (s == t1) {
            c1++;
        } else {
            t2 = s;
            c2++;
        }
    }

    if (c1 > c2) {
        cout << t1 << endl;
    } else {
        cout << t2 << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
