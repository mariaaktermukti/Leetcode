#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int numOfSubarrays(vector<int> &arr)
    {
        const int MOD = 1e9 + 7;

        long long odd = 0;
        int parity = 0;

        for (int num : arr)
        {
            parity ^= (num & 1);
            odd += parity;
        }

        long long even = arr.size() - odd + 1;

        return (odd * even) % MOD;
    }
};

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    Solution obj;

    cout << obj.numOfSubarrays(arr) << endl;

    return 0;
}