#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, x;
        cin >> n >> x;

        int biggest = 0;
        long long front = x;
        long long back = 0;

        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;

            biggest = max(biggest, a);

            front += max(biggest, x);
            back += biggest;

            cout << max(front, back + max(biggest, x)) << " ";
        }

        cout << endl;
    }

    return 0;
}