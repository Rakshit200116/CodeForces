#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        if (n == 1 || n == 2)
            cout << n << endl;
        else
        {
            if (n % 4 == 0)
                cout << 1 << endl;
            else if ((n + 1) % 4 == 0)
                cout << 0 << endl;
            else
                cout << 2 << endl;
        }
    }
    return 0;
}