#include <iostream>
#include <map>
#include <algorithm>
#include <climits>
using namespace std;

void factorise(int n, map<int, int> &mp)
{
    for (int i = 2; i * i <= n; i++)
    {
        while (n % i == 0)
        {
            mp[i]++;
            n /= i;
        }
    }

    if (n > 1)
        mp[n]++;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int a, b;
        cin >> a >> b;

        if (a == b)
        {
            cout << -1 << endl;
            continue;
        }

        map<int, int> m1, m2;

        factorise(a, m1);
        factorise(b, m2);

        // Include all primes from both numbers
        for (auto it : m2)
        {
            if (!m1.count(it.first))
                m1[it.first] = 0;
        }

        long long ans = LLONG_MAX;

        for (auto it : m1)
        {
            int p = it.first;
            int x = it.second;
            int y = m2[p];

            if (x != y)
            {
                int exponent = min(x, y) + 1;

                long long temp = 1;

                for (int i = 0; i < exponent; i++)
                    temp *= p;

                ans = min(ans, temp);
            }
        }

        cout << ans << endl;
    }

    return 0;
}