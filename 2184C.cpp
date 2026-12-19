#include <iostream>
using namespace std;

int solve(int n, int k)
{
    int one = n, two = n;
    int time = 0;

    while (two >= k)
    {
        if (one == k || two == k)
            return time;

        one = one / 2;
        two = (two + 1) / 2;

        time++;
    }

    return -1;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        cout << solve(n, k) << endl;
    }

    return 0;
}