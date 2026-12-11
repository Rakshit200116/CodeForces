#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int l, a, b;
        cin >> l >> a >> b;
        int la[l] = {0}, lb[l] = {0};
        int next = 0;
        while (la[next % l] == 0)
        {
            // cout << next % l << " ";
            la[next % l] = 1;
            next += a;
        }
        next = 0;
        // cout << endl;
        while (lb[next % l] == 0)
        {
            // cout << next % l << " ";
            lb[next % l] = 1;
            next += b;
        }
        // cout << endl;
        int ans = 0;
        for (int i = 0; i < l; i++)
        {
            if (la[i] == 1 && lb[i] == 1)
                ans++;
        }
        cout << ans << endl;
    }
    return 0;
}