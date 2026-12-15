#include <iostream>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        unordered_map<int, int> last, secondlast;

        int left = 0;
        long long ans = 0;

        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;

            if (last.count(a))
            {
                if (last[a] >= left - 1)
                    ans++;

                if (secondlast.count(a))
                {
                    if (secondlast[a] >= left - 1)
                        ans++;
                }

                left = max(left, last[a] + 1);

                secondlast[a] = last[a];
            }

            last[a] = i;
        }

        cout << ans << endl;
    }

    return 0;
}