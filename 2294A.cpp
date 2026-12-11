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
        char first = s[0];
        int index = 0;
        while (s[index] == first)
            index++;
        cout << index << endl;
    }

    return 0;
}