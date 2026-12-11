#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        vector<int> a(n + 1);
        vector<int> pref(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            pref[i] = (pref[i - 1] + a[i]) % k;
        }

        map<int, long long> freq;
        long long ans = 0;

        for (int j = 0; j <= n; j++)
        {
            int i = j - k - 1;

            if (i >= 0)
            {
                freq[pref[i]]++;
            }

            ans += freq[pref[j]];
        }

        cout << ans << '\n';
    }

    return 0;
}