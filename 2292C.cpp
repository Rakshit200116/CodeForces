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
        string s;
        cin >> s;
        if (n % 2 != 0)
            cout << "NO" << endl;
        else
        {
            bool one = false, zero = false;
            for (int i = 0; i < n; i++)
            {

                int label = (s[i] == '1' ? 1 : 0) ^ ((i + 1) % 2);
                // cout << label << " " << (s[i] == '1' ? 1 : 0) << " " << ((i + 1) % 2) << endl;
                if (label == 1)
                    one = true;
                else
                    zero = true;
            }
            if (one == zero && one == true)
                cout << "YES" << endl;
            else
                cout << "NO" << endl;
        }
    }
    return 0;
}