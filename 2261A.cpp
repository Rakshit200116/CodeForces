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
        int lowest = n, highest = 0;
        for (int i = 1; i < n + 1; i++)
        {
            if (s[i - 1] == '1')
            {
                lowest = min(lowest, i);
                highest = max(highest, i);
            }
        }
        cout << highest - lowest << endl;
    }
    return 0;
}