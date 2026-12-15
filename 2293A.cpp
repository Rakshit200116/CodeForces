#include <iostream>
#include <unordered_set>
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
        unordered_set<string> ans;
        for (int i = 0; i < n; i++)
        {
            string temp = s;
            if (s[i] == s[i + 1])
            {
                // cout << i << endl;
                temp.erase(temp.begin() + i);
                ans.insert(temp);
            }
        }
        cout << ans.size() << endl;
    }
    return 0;
}