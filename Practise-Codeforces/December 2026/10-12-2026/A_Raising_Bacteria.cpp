#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    ll x;
    cin >> x;

    int ans = 0;
    while (x > 0)
    {
        if (x & 1)
        {
            ans++;
        }
        x >>= 1;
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