#include <iostream>
#include <vector>
using namespace std;

/*

2 * a + k
a + 2
a - 2

k is even
a is odd both even and odd //odd is limiting
a is even only even

k is odd
a is odd only odd
a is even both even and odd // even is limiting

*/

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a(n), b(n);
        pair<int, int> acount = {0, 0}, bcount = {0, 0}; // even,odd
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] % 2 == 0)
                acount.first += 1;
            else
                acount.second += 1;
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
            if (b[i] % 2 == 0)
                bcount.first += 1;
            else
                bcount.second += 1;
        }
        if (k % 2 == 0)
        {
            if (acount.second < bcount.second)
                cout << "NO" << endl;
            else
                cout << "YES" << endl;
        }
        else
        {
            if (acount.first < bcount.first)
                cout << "NO" << endl;
            else
                cout << "YES" << endl;
        }
    }
    return 0;
}