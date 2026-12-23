#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

void solve()
{
    string s;
    cin >> s;

    for (int i = 0; i < (int)s.size(); i++)
    {
        int d = s[i] - '0';
        int inv = 9 - d;
        if (i == 0 && inv == 0)
        {
            continue;
        }
        if (inv < d)
        {
            s[i] = char('0' + inv);
        }
    }

    cout << s << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
