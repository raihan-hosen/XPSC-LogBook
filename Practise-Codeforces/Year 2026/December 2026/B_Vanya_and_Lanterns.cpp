#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    ll l;
    cin >> n >> l;

    vector<ll> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    double ans = max((double)a[0], (double)(l - a[n - 1]));
    for (int i = 0; i + 1 < n; i++)
    {
        double gapHalf = (double)(a[i + 1] - a[i]) / 2.0;
        ans = max(ans, gapHalf);
    }

    cout << fixed << setprecision(10) << ans << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}