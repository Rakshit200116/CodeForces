#include <iostream>
using namespace std;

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
        int ans = 0, temmp = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '#')
            {
                temmp++;
                ans = max(temmp, ans);
            }
            else
                temmp = 0;
        }
        cout << (ans + 1) / 2 << endl;
    }
    return 0;
}