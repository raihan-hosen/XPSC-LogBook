#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    ll t;
    cin >> n >> t;

    vector<ll> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int l = 0, ans = 0;
    ll curSum = 0;

    for (int r = 0; r < n; r++)
    {
        curSum += a[r];
        while (l <= r && curSum > t)
        {
            curSum -= a[l];
            l++;
        }
        ans = max(ans, r - l + 1);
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