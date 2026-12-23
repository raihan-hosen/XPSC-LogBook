#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<ll> h(n);
    for (int i = 0; i < n; i++)
    {
        cin >> h[i];
    }

    ll sum = 0;
    for (int i = 0; i < k; i++)
    {
        sum += h[i];
    }

    ll minSum = sum;
    int ans = 1;

    for (int i = k; i < n; i++)
    {
        sum += h[i] - h[i - k];
        if (sum < minSum)
        {
            minSum = sum;
            ans = i - k + 2;
        }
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
