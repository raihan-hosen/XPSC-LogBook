#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll n, q;
    cin >> n >> q;

    vector<ll> v(n, 0);
    for (ll i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    vector<ll> d(n + 1, 0);
    for (ll i = 0; i < q; i++)
    {
        ll l, r;
        cin >> l >> r;

        l--, r--;
        d[l]++;
        d[r + 1]--;
    }

    for (ll i = 1; i < n + 1; i++)
    {
        d[i] = d[i] + d[i - 1];
    }

    sort(v.rbegin(), v.rend());
    sort(d.rbegin(), d.rend());

    ll ans = 0;

    for (ll i = 0; i < n; i++)
    {
        ans += (1LL * v[i] * d[i]);
    }

    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}