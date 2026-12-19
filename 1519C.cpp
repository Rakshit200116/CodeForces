#include <iostream>
#include <vector>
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

        vector<int> uni(n);

        for (int i = 0; i < n; i++)
            cin >> uni[i];

        vector<vector<int>> skills(n + 1);

        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            skills[uni[i]].push_back(temp);
        }

        vector<vector<long long>> pre(n + 1);

        for (int i = 1; i <= n; i++)
        {
            sort(skills[i].rbegin(), skills[i].rend());

            long long sum = 0;

            for (int j = 0; j < skills[i].size(); j++)
            {
                sum += skills[i][j];
                pre[i].push_back(sum);
            }
        }

        vector<long long> ans(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            int m = pre[i].size();

            for (int k = 1; k <= m; k++)
            {
                int right = m - (m % k);
                ans[k] += pre[i][right - 1];
            }
        }

        for (int k = 1; k <= n; k++)
            cout << ans[k] << " ";

        cout << endl;
    }

    return 0;
}