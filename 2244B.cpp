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
        long long sum = 0;
        bool ans = true;
        for (int i = 0; i < n; i++)
        {
            int num = arr[i];
            if (i != 0 && sum + num < i + 1)
            {
                ans = false;
                break;
            }
            else
            {
                sum += num - i - 1;
            }
        }
        cout << (ans ? "YES" : "NO") << endl;
    }
    return 0;
}