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
        int n;
        cin >> n;
        vector<int> hash(n + 1);
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            hash[temp] = i;
        }
        long long ans = 0;
        for (int i = n; i > 0; i--)
        {
            if (i == n)
                ans += hash[i];
            else
                ans += abs(hash[i] - hash[i + 1]);
            // cout << ans << endl;
        }
        cout << ans << endl;
    }
    return 0;
}