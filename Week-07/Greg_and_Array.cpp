#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n, m, k;
    cin >> n >> m >> k;

    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    vector<ll> l(m + 1), r(m + 1);
    vector<ll> d(m + 1);
    for (int i = 1; i <= m; i++)
    {
        cin >> l[i] >> r[i] >> d[i];
    }

    vector<ll> opDiff(m + 2, 0);
    for (int j = 1; j <= k; j++)
    {
        int x, y;
        cin >> x >> y;
        opDiff[x]++;
        opDiff[y + 1]--;
    }

    vector<ll> arrDiff(n + 2, 0);
    ll currentOpCount = 0;
    for (int i = 1; i <= m; i++)
    {
        currentOpCount += opDiff[i];
        ll totalAdd = currentOpCount * d[i];
        arrDiff[l[i]] += totalAdd;
        arrDiff[r[i] + 1] -= totalAdd;
    }

    ll currentValAdd = 0;
    for (int i = 1; i <= n; i++)
    {
        currentValAdd += arrDiff[i];
        cout << a[i] + currentValAdd << (i == n ? "" : " ");
    }
    cout << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}