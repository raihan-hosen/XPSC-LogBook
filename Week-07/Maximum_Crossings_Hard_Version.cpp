#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

struct FenwickTree
{
    int n;
    vector<int> bit;

    FenwickTree(int n) : n(n), bit(n + 1, 0) {}

    void add(int idx, int val)
    {
        for (; idx <= n; idx += idx & -idx)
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

    int rangeQuery(int l, int r)
    {
        if (l > r)
            return 0;
        return query(r) - query(l - 1);
    }
};

void solve()
{
    int n;
    cin >> n;

    FenwickTree ft(n);
    ll ans = 0;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        ans += ft.rangeQuery(x, n);
        ft.add(x, 1);
    }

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
