#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<long long> arr(n);

        for (int i = 0; i < n; i++)
            cin >> arr[i];

        sort(arr.begin(), arr.end());

        int left = 0, right = n - 1;
        long long x = 0, ans = 0;

        while (left < right)
        {
            long long need = arr[right] - x;
            long long take = min(arr[left], need);

            arr[left] -= take;
            x += take;
            ans += take;

            if (arr[left] == 0)
                left++;

            if (x == arr[right])
            {
                ans++;
                x = 0;
                right--;
            }
        }

        if (left == right)
        {
            if (arr[left] <= x)
            {
                ans++;
            }
            else
            {
                long long take = (arr[left] - x + 1) / 2;

                ans += min(arr[left], take + 1);
            }
        }

        cout << ans << endl;
    }

    return 0;
}