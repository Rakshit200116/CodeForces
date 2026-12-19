#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, x, k;
        cin >> n >> x >> k;
        long long odd = 0;
        for (int i = 0; i < n; i++)
        {
            long long temp;
            cin >> temp;
            if (temp % 2 != 0)
                odd++;
        }
        if (x % 2 == 0 && k % 2 == 0)
        {
            // cout << "here" << endl;
            if (odd % 2 == 0)
                cout << "Alice" << endl;
            else
                cout << "Bob" << endl;
        }
        else if (x % 2 == 0 && k % 2 != 0)
        {
            if (odd % 2 == 0)
                cout << "Bob" << endl;
            else
                cout << "Alice" << endl;
        }
        else if (x % 2 != 0 && k % 2 == 0)
        {
            if (odd % 2 == 0)
                cout << "Bob" << endl;
            else
                cout << "Alice" << endl;
        }
        else
        {
            if (odd % 2 == 0)
                cout << "Alice" << endl;
            else
                cout << "Bob" << endl;
        }
    }
    return 0;
}