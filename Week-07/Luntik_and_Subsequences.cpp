#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    int cnt1 = 0, cnt0 = 0;
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        if (x == 1)
            cnt1++;
        else if (x == 0)
            cnt0++;
    }

    if (cnt1 == 0)
    {
        cout << 0 << endl;
        return;
    }

    ll ans = (ll)cnt1 * (1LL << cnt0);
    cout << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
