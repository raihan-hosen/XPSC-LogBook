#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll n;
    cin >> n;

    vector<pair<ll, ll>> events;
    for (ll i = 0; i < n; i++)
    {
        ll a, b;
        cin >> a >> b;
        events.push_back({a, 1});
        events.push_back({b, -1});
    }

    sort(events.begin(), events.end());

    ll current = 0, ans = 0;
    for (auto &[time, type] : events)
    {
        current += type;
        ans = max(ans, current);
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