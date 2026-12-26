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
        int arr[n];
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        string s;
        cin >> s;
        int xor0 = 0, xor1 = 0;
        int pre[n];
        int temp = 0;
        for (int i = 0; i < n; i++)
        {
            temp = temp ^ arr[i];
            pre[i] = temp;
            if (s[i] == '1')
            {
                xor1 = xor1 ^ arr[i];
            }
            else
            {
                xor0 = xor0 ^ arr[i];
            }
        }
        int q;
        cin >> q;
        while (q--)
        {
            int type;
            cin >> type;
            if (type == 1)
            {
                // cout << xor1 << " - " << xor0 << endl;
                int l, r;
                cin >> l >> r;
                l--, r--;
                if (l != 0)
                {
                    xor1 = xor1 ^ (pre[r] ^ pre[l - 1]);
                    xor0 = xor0 ^ (pre[r] ^ pre[l - 1]);
                }
                else
                {
                    xor1 = xor1 ^ pre[r];
                    xor0 = xor0 ^ pre[r];
                }
            }
            else
            {
                int digit;
                cin >> digit;
                if (digit == 0)
                    cout << xor0 << " ";
                else
                    cout << xor1 << " ";
            }
        }
        cout << endl;
    }
    return 0;
}