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
};

void solve()
{
    int n;
    cin >> n;

    vector<ll> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    vector<ll> vals = a;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    vector<int> comp(n);
    for (int i = 0; i < n; i++)
    {
        comp[i] = int(lower_bound(vals.begin(), vals.end(), a[i]) - vals.begin()) + 1;
    }

    int m = int(vals.size());
    vector<int> greaterLeft(n, 0), smallerRight(n, 0);

    FenwickTree bitLeft(m);
    for (int j = 0; j < n; j++)
    {
        int v = comp[j];
        greaterLeft[j] = j - bitLeft.query(v);
        bitLeft.add(v, 1);
    }

    FenwickTree bitRight(m);
    for (int j = n - 1; j >= 0; j--)
    {
        int v = comp[j];
        smallerRight[j] = bitRight.query(v - 1);
        bitRight.add(v, 1);
    }

    ll ans = 0;
    for (int j = 0; j < n; j++)
    {
        ans += 1LL * greaterLeft[j] * smallerRight[j];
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
