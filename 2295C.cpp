#include <iostream>
#include <vector>
using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long n, x;
        cin >> n >> x;
        long long arr[n];
        for (long long i = 0; i < n; i++)
            cin >> arr[i];
        vector<char> ans;
        bool done = true;
        ans.push_back('-');
        for (long long i = 1; i < n; i++)
        {
            long long current = arr[i], prev = arr[i - 1];
            // cout << current << " " << prev << endl;
            if (current >= prev)
                ans.push_back('-');
            else
            {
                long long sum = current + x;
                long long multiply = current * x;

                if (sum >= prev && (sum <= multiply || multiply < prev))
                {
                    ans.push_back('+');
                    arr[i] = sum;
                }
                else if (multiply >= prev)
                {
                    ans.push_back('*');
                    arr[i] = multiply;
                }
                else
                {
                    done = false;
                    break;
                }
            }
        }
        if (done)
            for (long long i = 0; i < n; i++)
                cout << ans[i];
        else
            cout << -1;
        cout << endl;
    }
    return 0;
}