#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        cout << (2 * 1LL) * n - __builtin_popcountll(n) << endl;
    }
    return 0;
}