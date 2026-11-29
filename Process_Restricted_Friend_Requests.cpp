
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> parent, sz;

    int find(int x)
    {
        while (parent[x] != x)
        {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    vector<bool> friendRequests(int n, vector<vector<int>> &restrictions,
                                vector<vector<int>> &requests)
    {

        parent.assign(n, 0);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }

        vector<bool> result(requests.size(), false);

        for (int i = 0; i < (int)requests.size(); i++)
        {

            int ru = find(requests[i][0]);
            int rv = find(requests[i][1]);

            // Already in the same group
            if (ru == rv)
            {
                result[i] = true;
                continue;
            }

            bool ok = true;

            // Check all restrictions
            for (auto &r : restrictions)
            {

                int rx = find(r[0]);
                int ry = find(r[1]);

                if ((rx == ru && ry == rv) ||
                    (rx == rv && ry == ru))
                {

                    ok = false;
                    break;
                }
            }

            // Merge two groups if no restriction exists
            if (ok)
            {

                if (sz[ru] < sz[rv])
                {
                    swap(ru, rv);
                }

                parent[rv] = ru;
                sz[ru] += sz[rv];

                result[i] = true;
            }
        }

        return result;
    }
};

int main()
{
    int n;
    cin >> n;

    int m;
    cin >> m;

    vector<vector<int>> restrictions(m, vector<int>(2));

    for (int i = 0; i < m; i++)
    {
        cin >> restrictions[i][0] >> restrictions[i][1];
    }

    int q;
    cin >> q;

    vector<vector<int>> requests(q, vector<int>(2));

    for (int i = 0; i < q; i++)
    {
        cin >> requests[i][0] >> requests[i][1];
    }

    Solution sol;

    vector<bool> ans = sol.friendRequests(n, restrictions, requests);

    for (bool x : ans)
    {
        cout << (x ? "true" : "false") << " ";
    }

    cout << endl;

    return 0;
}
