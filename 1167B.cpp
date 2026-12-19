#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;

pair<int, int> function(int n)
{
    if (n % 23 == 0)
        return {23, n / 23};
    else if (n % 7 == 0)
        return {42, n / 42};
    else if (n % 5 == 0)
        return {15, n / 15};
    else if (n == 128)
        return {16, 8};
    else if (n == 64)
        return {16, 4};
    else
        return {4, 8};
}

int query(int i, int j)
{
    cout << "? " << i << " " << j << endl;

    int x;
    if (!(cin >> x) || x == -1)
        exit(0);

    return x;
}

int main()
{
    vector<vector<int>> ans(6);

    vector<pair<int, int>> queries = {
        {1, 6}, {1, 5}, {2, 4}, {2, 3}};

    for (auto q : queries)
    {
        int one = query(q.first, q.second);
        pair<int, int> temp = function(one);

        ans[q.first - 1].push_back(temp.first);
        ans[q.first - 1].push_back(temp.second);

        ans[q.second - 1].push_back(temp.first);
        ans[q.second - 1].push_back(temp.second);
    }

    vector<int> hash(43, 0);
    vector<int> final(6);

    for (int i = 0; i < 6; i++)
        sort(ans[i].begin(), ans[i].end());

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (ans[i][j] == ans[i][j + 1])
            {
                final[i] = ans[i][j];
                hash[final[i]] = 1;
                break;
            }
        }
    }

    for (int i = 2; i < 6; i++)
    {
        int last = ans[i][1];
        int secondlast = ans[i][0];

        if (hash[last] == 1)
            final[i] = secondlast;
        else
            final[i] = last;

        hash[final[i]] = 1;
    }

    cout << "! ";

    for (int i = 0; i < 6; i++)
        cout << final[i] << " ";

    cout << endl;

    return 0;
}