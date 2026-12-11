#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        if (b >= a)
            cout << -1 << endl;
        else
        {
            cout << min(a - b, b) << endl;
        }
    }
    return 0;
}