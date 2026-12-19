#include <iostream>
using namespace std;
#include <algorithm>
#include <cmath>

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
        sort(arr, arr + n, greater<int>());
        long long h = 0, b = 0;
        for (int i = 0; i < n; i++)
        {
            // cout << arr[i] << endl;
            if (h >= b)
                b += pow(2, arr[i]);
            else
                h += pow(2, arr[i]);
            // cout << h << " " << b << endl;
        }
        cout << h * b << endl;
    }
}