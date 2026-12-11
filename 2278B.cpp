#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x, y, z;
        cin >> x >> y >> z;
        if (x >= y && x >= z)
        {
            for (int i = 0; i < x + y + z; i++)
                cout << "P";
        }
        else if (y >= x && y >= z)
            for (int i = 0; i < x + y + z; i++)
                cout << "R";
        else
            for (int i = 0; i < x + y + z; i++)
                cout << "S";
        cout << endl;
    }
    return 0;
}