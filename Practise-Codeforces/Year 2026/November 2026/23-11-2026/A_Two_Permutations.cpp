#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n, a, b;
    cin >> n >> a >> b;

    if ((a == n && b == n) || (a + b + 2 <= n))
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}