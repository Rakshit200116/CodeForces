#include <iostream>
#include <vector>
using namespace std;

long long function(string s, int n, int target)
{
    // cout << target << endl;
    long long ans = 0;
    int left = target, right = target;
    for (int i = target - 1; i >= 0; i--)
    {
        if (s[i] == '*')
        {
            ans += left - i - 1;
            left--;
        }
    }

    for (int i = target + 1; i < n; i++)
    {
        if (s[i] == '*')
        {
            // cout << i << " " << right << endl;
            ans += i - right - 1;
            right++;
        }
    }
    return ans;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int sheep = 0;
        vector<int> index;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '*')
            {
                sheep++;
                index.push_back(i);
            }
        }
        if (sheep == 0)
            cout << 0 << endl;
        else if (sheep % 2 != 0)
        {
            int middle = (sheep + 1) / 2;
            long long ans = function(s, n, index[middle - 1]);
            cout << ans << endl;
        }
        else
        {
            int one = sheep / 2;
            int two = one + 1;
            cout << min(function(s, n, index[one - 1]), function(s, n, index[two - 1])) << endl;
        }
    }
    return 0;
}