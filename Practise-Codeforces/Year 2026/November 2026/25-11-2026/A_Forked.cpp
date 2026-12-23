#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll a, b;
    cin >> a >> b;

    ll xk, yk, xq, yq;
    cin >> xk >> yk >> xq >> yq;

    vector<pair<ll, ll>> moves = {
        {a, b}, {a, -b}, {-a, b}, {-a, -b}, {b, a}, {b, -a}, {-b, a}, {-b, -a}};

    set<pair<ll, ll>> kingAttack, queenAttack;
    for (auto d : moves)
    {
        kingAttack.insert({xk + d.first, yk + d.second});
        queenAttack.insert({xq + d.first, yq + d.second});
    }

    int ans = 0;
    for (auto pos : kingAttack)
    {
        if (queenAttack.count(pos))
        {
            ans++;
        }
    }

    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}