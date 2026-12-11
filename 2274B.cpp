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
        long long arr[n];
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        long long l = 3, h = 3;
        for (int i = 1; i < n; i++)
        {
            long long a = arr[i];
            l = min(a, a + 2 * l);
            h = max(a, a + 2 * h);
            arr[i] = max(a + h, a - l);
            cout << l << " " << h << endl;
        }
        cout << arr[n - 1] << endl;
    }
    return 0;
}