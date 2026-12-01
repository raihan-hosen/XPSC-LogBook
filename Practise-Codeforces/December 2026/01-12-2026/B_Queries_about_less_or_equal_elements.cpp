#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n, m;
    cin >> n >> m;

    vector<ll> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    for (int j = 0; j < m; j++)
    {
        ll b;
        cin >> b;
        int cnt = upper_bound(a.begin(), a.end(), b) - a.begin();
        cout << cnt << (j == m - 1 ? "" : " ");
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