#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int s, k, m;
        cin >> s >> k >> m;
        // case 1
        if (k > m)
        {
            if (s <= m)
                cout << 0 << endl;
            else
                cout << s - m << endl;
        }
        // case 2
        else if (s <= k)
        {
            int temp = m % k;
            if (temp >= s)
                cout << 0 << endl;
            else
                cout << s - temp << endl;
        }
        else
        {
            int flip = m / k;
            // cout << flip << endl;
            int new_s;
            if (flip % 2 == 0)
                new_s = s;
            else
                new_s = k;
            int time = m % k;
            if (time >= new_s)
                cout << 0 << endl;
            else
                cout << new_s - time << endl;
        }
    }
    return 0;
}