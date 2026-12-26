#include <iostream>
using namespace std;

int function(int high, int a[], long long pre[], int low)
{
    high--;

    long long target = a[low];
    int l = low, h = high;
    long long base = (low == 0) ? 0 : pre[low - 1];

    int temp = low - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        long long sum = pre[mid] - base;

        if (sum <= target)
        {
            temp = mid;
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    // cout << temp << " ";

    return temp;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n], b[n];
        for (int i = 0; i < n; i++)
            cin >> a[i]; // tea
        for (int i = 0; i < n; i++)
            cin >> b[i]; // capacity
        long long pre[n] = {0};
        long long ans[n] = {0};
        long long temp = 0;
        for (int i = 0; i < n; i++)
        {
            temp += b[i];
            pre[i] = temp;
        }
        int diff[n + 1] = {0};
        for (int i = 0; i < n; i++)
        {
            int l = i, r = function(n, a, pre, i);
            diff[l]++;
            diff[r + 1]--;
            // Partial consumption
            if (r + 1 < n)
            {
                long long consumed = 0;

                if (r >= i)
                {
                    consumed = pre[r];

                    if (i > 0)
                        consumed -= pre[i - 1];
                }

                ans[r + 1] += a[i] - consumed;
            }
        }
        for (int i = 1; i < n; i++)
        {
            diff[i] += diff[i - 1];
        }
        for (int i = 0; i < n; i++)
        {
            cout << 1LL * diff[i] * b[i] + ans[i] << " ";
        }
        cout << endl;
    }
    return 0;
}