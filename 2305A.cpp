#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int a, d, l, r, k;
        cin >> a >> d >> l >> r >> k;

        int ring = a;

        if (ring >= l && ring <= r)
            ring = r + 1;

        k--;

        while (k)
        {
            ring += d;

            if (ring >= l && ring <= r)
                ring = r + 1;

            k--;
        }

        cout << ring << endl;
    }

    return 0;
}