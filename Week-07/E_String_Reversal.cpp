#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

ll mergeAndCount(vector<int> &a, int l, int m, int r)
{
    vector<int> tmp;
    int i = l, j = m + 1;
    ll inv = 0;

    while (i <= m && j <= r)
    {
        if (a[i] <= a[j])
        {
            tmp.push_back(a[i++]);
        }
        else
        {
            tmp.push_back(a[j++]);
            inv += (m - i + 1);
        }
    }

    while (i <= m)
        tmp.push_back(a[i++]);
    while (j <= r)
        tmp.push_back(a[j++]);

    for (int k = l; k <= r; k++)
    {
        a[k] = tmp[k - l];
    }

    return inv;
}

ll mergeSort(vector<int> &a, int l, int r)
{
    if (l >= r)
        return 0;
    int m = l + (r - l) / 2;
    ll inv = 0;
    inv += mergeSort(a, l, m);
    inv += mergeSort(a, m + 1, r);
    inv += mergeAndCount(a, l, m, r);
    return inv;
}

void solve()
{
    int n;
    cin >> n;

    string s;
    cin >> s;

    string t = s;
    reverse(t.begin(), t.end());

    queue<int> pos[26];
    for (int i = 0; i < n; i++)
    {
        pos[t[i] - 'a'].push(i);
    }

    vector<int> p(n);
    for (int i = 0; i < n; i++)
    {
        int c = s[i] - 'a';
        p[i] = pos[c].front();
        pos[c].pop();
    }

    cout << mergeSort(p, 0, n - 1) << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}