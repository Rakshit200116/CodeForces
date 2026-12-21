#include <iostream>
using namespace std;
#include <map>
#include <vector>

int main()
{
    int n;
    cin >> n;
    int arr[n];
    map<int, vector<int>> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        mp[arr[i] - i - 1].push_back(i);
    }
    long long ans = 0;
    for (auto it : mp)
    {
        long long temp = 0;
        vector<int> index = it.second;
        for (int i = 0; i < index.size(); i++)
        {
            temp += arr[index[i]];
        }
        ans = max(ans, temp);
    }
    cout << ans << endl;
    return 0;
}