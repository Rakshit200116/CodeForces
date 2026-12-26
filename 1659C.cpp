#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, a, b;
        cin >> n >> a >> b;
        long long arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        int x = 0;
        long long ans = 0;
        for (int i = 0; i < n; i++)
        {
            ans += (arr[i] - x) * b;
            if ((arr[i] - x) * b * (n - i - 1) >= (arr[i] - x) * a)
            {
                ans += (arr[i] - x) * a;
                x = arr[i];
            }
        }
        cout << ans << endl;
    }
    return 0;
}