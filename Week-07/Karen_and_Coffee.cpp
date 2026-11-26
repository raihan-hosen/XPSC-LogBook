#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

const int MaxT = 200000;

void solve()
{
    int n, k, q;
    cin >> n >> k >> q;

    vector<int> diff(MaxT + 2, 0);
    for (int i = 0; i < n; i++)
    {
        int l, r;
        cin >> l >> r;
        diff[l]++;
        diff[r + 1]--;
    }

    vector<int> pref(MaxT + 1, 0);
    int currentRecipes = 0;
    for (int t = 1; t <= MaxT; t++)
    {
        currentRecipes += diff[t];
        pref[t] = pref[t - 1] + (currentRecipes >= k ? 1 : 0);
    }

    while (q--)
    {
        int a, b;
        cin >> a >> b;
        cout << pref[b] - pref[a - 1] << endl;
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}