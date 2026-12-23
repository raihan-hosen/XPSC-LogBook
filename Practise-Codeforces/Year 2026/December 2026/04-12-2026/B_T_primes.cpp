#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

const int MAX_P = 1000000;
vector<bool> isPrime(MAX_P + 1, true);

void buildSieve()
{
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i <= MAX_P; i++)
    {
        if (isPrime[i])
        {
            for (int j = i * i; j <= MAX_P; j += i)
            {
                isPrime[j] = false;
            }
        }
    }
}

void solve()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;

        ll r = sqrtl((long double)x);
        while ((r + 1) * (r + 1) <= x)
            r++;
        while (r * r > x)
            r--;

        if (r >= 2 && r <= MAX_P && r * r == x && isPrime[(int)r])
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    buildSieve();
    solve();

    return 0;
}