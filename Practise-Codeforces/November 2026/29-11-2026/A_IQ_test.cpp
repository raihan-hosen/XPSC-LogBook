#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n;
    cin >> n;

    int evenCnt = 0, oddCnt = 0;
    int evenIdx = 0, oddIdx = 0;

    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        if (x % 2 == 0)
        {
            evenCnt++;
            evenIdx = i;
        }
        else
        {
            oddCnt++;
            oddIdx = i;
        }
    }

    if (evenCnt == 1)
    {
        cout << evenIdx << endl;
    }
    else
    {
        cout << oddIdx << endl;
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}