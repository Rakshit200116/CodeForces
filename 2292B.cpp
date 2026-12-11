#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k, p;
        cin >> n >> k >> p;
        vector<int> gain;
        for (int i = 0; i < n; i++)
        {
            int g;
            cin >> g;
            gain.push_back(g);
        }
        sort(gain.begin(), gain.end());
        vector<long long> pre(n);
        long long temp = 0;
        for (int i = 0; i < n; i++)
        {
            temp += gain[i];
            pre[i] = temp;
        }
        int left = 0, right = k - 1;
        long long ans = 0;
        int count = 0;
        while (left <= right && right < n)
        {
            long long sum = pre[right] - pre[left] + gain[left];
            // cout << sum << " " << k << endl;
            if (sum >= p)
                break;

            ans += p;
            left = right + 1;
            right += k;
        }
        // cout << left << " " << right << endl;
        for (int i = left; i < n; i++)
            ans += gain[i];
        cout << ans << endl;
    }
    return 0;
}