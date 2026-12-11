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
        int arr[n];
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        int lastpos = 0;
        for (int i = n - 1; i >= 0; i--)
        {
            int hinge = arr[i];
            if (lastpos > hinge)
            {
                int distance = lastpos - hinge;
                lastpos = hinge - distance;
            }
            else
            {
                int distance = hinge - lastpos;
                lastpos = hinge + distance;
            }
        }
        cout << lastpos / 2 << endl;
    }
    return 0;
}