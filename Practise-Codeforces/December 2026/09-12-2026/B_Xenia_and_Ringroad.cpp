#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll n, m;
    cin >> n >> m;

    ll cur = 1;
    ll ans = 0;

    for (int i = 0; i < m; i++)
    {
        ll target;
        cin >> target;

        if (target >= cur)
        {
            ans += (target - cur);
        }
        else
        {
            ans += (n - cur + target);
        }
        cur = target;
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