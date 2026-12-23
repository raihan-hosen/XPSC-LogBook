#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll n;
    cin >> n;

    map<ll, ll> d;
    for (ll i = 0; i < n; i++)
    {
        ll l, r;
        cin >> l >> r;
        d[l]++;
        d[r + 1]--;
    }

    ll active = 0;
    bool can = true;
    for (auto [pos, val] : d)
    {
        active += val;
        if (active > 2)
        {
            can = false;
            break;
        }
    }

    if (can)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}