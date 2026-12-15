#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        if (k > n + 1)
            cout << "NO" << endl;
        else
        {
            cout << "YES" << endl;
            cout << n + 1 << endl;
            cout << 1 << " ";
            long long temp = 3;
            for (int i = 0; i < n; i++)
            {
                cout << temp << " ";
                temp *= 2;
            }
            cout << endl;
        }
    }
    return 0;
}