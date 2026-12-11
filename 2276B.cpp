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
        string s;
        cin >> s;

        bool increase = false;
        bool decrease = false;

        for (int i = 1; i < (int)s.size() - 1; i++)
        {
            if (s[i - 1] == s[i + 1])
            {
                if (s[i] == s[i - 1])
                    increase = true;
                else
                    decrease = true;
            }
        }

        cout << 1 + increase + decrease << '\n';
    }

    return 0;
}