/*
minm steps = k + (k/2)
max steps = (5*k + 1)/2;
*/
#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long x, k;
        cin >> x >> k;
        long long minm = k + (k / 2), maxm = (5 * k + 1) / 2;
        if (minm <= x && maxm >= x)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}