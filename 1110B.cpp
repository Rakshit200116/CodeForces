#include <iostream>
using namespace std;
#include <algorithm>
#include <vector>

int main()
{

    int n, m, k;
    cin >> n >> m >> k;
    int broken[n];
    for (int i = 0; i < n; i++)
        cin >> broken[i];
    if (k == 1)
    {
        cout << broken[n - 1] - broken[0] + 1 << endl;
    }
    else
    {
        vector<pair<int, int>> gaps;
        for (int i = 0; i < n - 1; i++)
        {
            gaps.push_back({broken[i + 1] - broken[i], i}); //{gap,left index}
        }
        sort(gaps.begin(), gaps.end(), greater<pair<int, int>>());
        vector<int> gate;
        for (int i = 1; i < k; i++)
        {
            gate.push_back(gaps[i - 1].second);
        }
        long long ans = 0;
        // cout << gate.size() << endl;
        for (int i = 0; i < gate.size(); i++)
        {
            int left, right;
            right = gate[i];
            if (i == 0)
            {
                ans += broken[right] - broken[0] + 1;
            }
            else
            {
                left = gate[i - 1];
                ans += broken[right] - broken[left + 1] + 1;
            }
        }
        // cout << gate.size() << endl;
        ans += broken[n - 1] - broken[gate[gate.size() - 1] + 1] + 1;
        cout << ans << endl;
    }
    return 0;
}