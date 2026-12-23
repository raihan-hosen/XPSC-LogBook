#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    int bal = 0;
    int minBal = 0;

    for (char c : s)
    {
        if (c == '(')
        {
            bal++;
        }
        else
        {
            bal--;
        }
        minBal = min(minBal, bal);
    }

    cout << -minBal << endl;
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
