#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

const int MAXM = 400005;
int bit[MAXM];
int m;
vector<ll> vals;

void add(int idx, int val)
{
    for (; idx <= m; idx += idx & -idx)
    {
        bit[idx] += val;
    }
}

int query(int idx)
{
    int sum = 0;
    for (; idx > 0; idx -= idx & -idx)
    {
        sum += bit[idx];
    }
    return sum;
}

int getId(ll x)
{
    return int(lower_bound(vals.begin(), vals.end(), x) - vals.begin()) + 1;
}

void solve()
{
    int n;
    cin >> n;

    vector<ll> a(n), b(n), c(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];

    for (int i = 0; i < n; i++)
    {
        c[i] = a[i] - b[i];
    }

    vals.clear();
    vals.reserve(2 * n);
    for (int i = 0; i < n; i++)
    {
        vals.push_back(c[i]);
        vals.push_back(-c[i] + 1);
    }
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    m = int(vals.size());
    for (int i = 0; i <= m; i++)
    {
        bit[i] = 0;
    }

    ll ans = 0;
    for (int j = 0; j < n; j++)
    {
        int minNeededId = getId(-c[j] + 1);
        int totalBefore = query(m);
        int lessThanNeeded = query(minNeededId - 1);
        ans += (totalBefore - lessThanNeeded);

        add(getId(c[j]), 1);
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
