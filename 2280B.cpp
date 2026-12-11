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
        int one;
        if (n == 2)
        {
            cout << "?" << " " << 1 << " " << 1 << endl;
            int temp1, temp2;
            cin >> temp1;
            cout << "?" << " " << 2 << " " << 2 << endl;
            cin >> temp2;
            if (temp1 == 0 && temp2 == 1)
                cout << "!" << "  YES" << endl;
            else
                cout << "!" << "  NO" << endl;
        }
        else
        {
            cout << "?" << " " << 1 << " " << n - 1 << endl;
            cin >> one;
            if (one < n && one != 0)
                cout << "!" << "  YES" << endl;
            else
                cout << "!" << "  NO" << endl;
        }
    }
    return 0;
}