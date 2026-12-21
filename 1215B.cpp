#include <iostream>
#include <map>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n], pre[n];
    int negative = 0;
    long long ans = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        if (arr[i] < 0)
            negative++;
        pre[i] = negative;
    }
    int lenght = 0;
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[pre[i]]++;
        if (arr[i] > 0)
            lenght++;
        else
        {
            // cout << lenght << endl;
            ans += (lenght + 1) * lenght / 2;
            lenght = 0;
        }
    }
    ans += (lenght + 1) * lenght / 2;
    long long even = 1, odd = 0;
    for (auto it : mp)
    {
        if (it.first % 2 == 0)
            even += it.second;
        else
            odd += it.second;
    }
    long long total = 1LL * n * (n + 1) / 2;
    long long pos = even * (even - 1) / 2 + odd * (odd - 1) / 2;
    cout << total - pos << " " << pos << endl;
    return 0;
}