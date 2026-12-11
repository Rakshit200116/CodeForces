#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        string p, d;
        cin >> p;
        cin >> d;
        if (n - m != 3)
            cout << "NO" << endl;
        else
        {
            int hashn[26] = {0}, hashd[26] = {0};
            for (int i = 0; i < n; i++)
            {
                hashn[p[i] - 97]++;
            }
            for (int i = 0; i < m; i++)
            {
                hashd[d[i] - 97]++;
            }
            bool ans = true;
            for (int i = 0; i < 26; i++)
            {
                if (hashn[i] != hashd[i] && i != 8 && i != 18 && i != 23)
                    ans = false;
                else if (i == 8 || i == 18 || i == 23)
                    if (hashn[i] - hashd[i] != 1)
                        ans = false;
            }
            cout << (ans ? "YES" : "NO") << endl;
        }
    }
    return 0;
}