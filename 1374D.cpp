#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        map<int, int> mp;
        int divisible = 0;
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            if (temp % k == 0)
                divisible++;
            mp[temp % k]++;
        }
        int reqnum, reqfreq = -1;
        for (auto it : mp)
        {
            if (it.second > reqfreq && it.first != 0)
            {
                reqfreq = it.second;
                reqnum = it.first;
            }
            else if (it.second == reqfreq && it.first != 0)
                reqnum = min(reqnum, it.first);
        }
        // cout << reqnum << " " << reqfreq << endl;
        if (divisible == n)
            cout << 0 << endl;
        else

            cout << (k - reqnum) + 1LL * k * (reqfreq - 1) + 1 << endl;
    }
    return 0;
}