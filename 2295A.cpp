#include <iostream>
using namespace std;
#include <algorithm>

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int arr[n];
        bool ans = false;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            if (arr[i] != 2 && arr[i] != 5 && arr[i] != 8 && arr[i] != 11 && arr[i] != 14)
                ans = true;
        }
        sort(arr, arr + n);
        if (!ans)
            cout << -1 << endl;
        else
        {
            for (int i = 0; i < n; i++)
            {
                if (arr[i] != 2 && arr[i] != 5 && arr[i] != 8 && arr[i] != 11 && arr[i] != 14)
                {
                    cout << arr[i] << endl;
                    break;
                }
            }
        }
    }
    return 0;
}