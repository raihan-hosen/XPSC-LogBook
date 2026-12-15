#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;

void solve()
{
    int n, k;
    cin >> n >> k;

    vector<ll> x(n);
    for (int i = 0; i < n; i++)
    {
        cin >> x[i];
    }

    multiset<ll> low, high;

    auto balance = [&]()
    {
        while (low.size() > high.size() + 1)
        {
            auto it = prev(low.end());
            high.insert(*it);
            low.erase(it);
        }
        while (low.size() < high.size())
        {
            auto it = high.begin();
            low.insert(*it);
            high.erase(it);
        }
    };

    auto add = [&](ll val)
    {
        if (low.empty() || val <= *low.rbegin())
        {
            low.insert(val);
        }
        else
        {
            high.insert(val);
        }
        balance();
    };

    auto remove = [&](ll val)
    {
        auto itLow = low.find(val);
        if (itLow != low.end())
        {
            low.erase(itLow);
        }
        else
        {
            auto itHigh = high.find(val);
            if (itHigh != high.end())
            {
                high.erase(itHigh);
            }
        }
        balance();
    };

    for (int i = 0; i < k; i++)
    {
        add(x[i]);
    }
    cout << *low.rbegin();

    for (int i = k; i < n; i++)
    {
        remove(x[i - k]);
        add(x[i]);
        cout << " " << *low.rbegin();
    }
    cout << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
