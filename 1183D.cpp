#include <iostream>
#include <unordered_set>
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
        int hash[n + 1] = {0};
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            hash[temp]++;
        }
        vector<int> freq;
        for (int i = 1; i <= n; i++)
        {
            freq.push_back({hash[i]});
        }
        sort(freq.begin(), freq.end(), greater<int>());
        long long sum = 0;
        int current = freq[0];
        for (int i = 0; i < freq.size(); i++)
        {
            if (current > 0)
            {
                sum += min(current, freq[i]);
                current = min(freq[i] - 1, current - 1);
            }
        }
        // cout << endl;
        cout << sum << endl;
    }
    return 0;
}