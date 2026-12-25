#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    vector<ll> pref(n);
    ll sum = 0;
    for (int i = 0; i < n; i++)
    {
        ll a;
        cin >> a;
        sum += a;
        pref[i] = sum;
    }

    int m;
    cin >> m;
    while (m--)
    {
        ll q;
        cin >> q;
        int idx = lower_bound(pref.begin(), pref.end(), q) - pref.begin();
        cout << idx + 1 << endl;
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
