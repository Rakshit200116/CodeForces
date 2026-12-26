#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        // cout << s.size() << endl;
        if (s[s.size() - 1] == 'L')
            cout << -1 << endl;
        else
        {
            long long ans = 1;
            for (int i = s.size() - 1; i >= 0; i--)
            {
                if (s[i] == 'S')
                    ans = (ans * 2) + 1;
                else
                {
                    ans = ans + 1;
                }
            }
            cout << ans << endl;
        }
    }
    return 0;
}