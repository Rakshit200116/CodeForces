#include <iostream>
using namespace std;
#include <vector>

bool check(int node, int n, vector<pair<int, int>> &parent, vector<vector<pair<int, int>>> &children, vector<int> &deleted)
{
    bool temp = true;
    for (auto it : children[node])
    {
        int childstatus = it.second;
        if (childstatus == 0)
            temp = false;
    }
    if (!temp)
        return false;
    deleted[node] = 1;
    for (auto it : children[node])
    {
        int childnode = it.first;
        parent[childnode] = parent[node];
    }
    return true;
}

int main()
{
    int n;
    cin >> n;
    vector<pair<int, int>> parent(n + 1);
    vector<vector<pair<int, int>>> children(n + 1);
    vector<int> nonchalant(n + 1, 0);
    vector<int> deleted(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        int temp, c;
        cin >> temp >> c;
        if (temp == -1)
            temp = 0;
        nonchalant[i] = c;
        children[temp].push_back({i, c});
        parent[i] = {temp, c};
    }
    vector<int> ans;
    for (int i = 0; i <= n; i++)
        if (nonchalant[i] == 1 && check(i, n, parent, children, deleted))
            ans.push_back(i);
    if (ans.size() == 0)
        cout << -1;
    else
        for (int i = 0; i < ans.size(); i++)
            cout << ans[i] << " ";
    cout << endl;
}