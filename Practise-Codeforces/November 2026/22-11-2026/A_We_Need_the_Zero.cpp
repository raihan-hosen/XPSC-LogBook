#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    int xorSum = 0;
    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        xorSum ^= val;
    }

    if (n % 2 != 0)
    {
        cout << xorSum << endl;
    }
    else
    {
        if (xorSum == 0)
        {
            cout << 0 << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }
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