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
        int countone = 0;
        bool temp = false;
        long long sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            sum += arr[i];
            if (i > 0 && i < n - 1 && arr[i] > 1)
                temp = true;
            if (arr[i] == 1)
                countone++;
        }
        if (countone == n)
            cout << -1 << endl;
        else
        {
            if (temp)
            {
                cout << sum - 1 << endl;
            }
            else
            {
                cout << arr[0] + arr[n - 1] - 1 << endl;
            }
        }
    }
    return 0;
}