#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string string_n(int n) {
        if (n == 0)
            return "0";

        string s = "";

        while (n != 0) {
            int last = n % 10;
            char ch = last + '0';
            s = ch + s;
            n /= 10;
        }

        return s;
    }

    string digitSum(string s, int k) {
        while (s.size() > k) {
            string str = "";
            int str1 = 0;
            int count = 0;

            for (int i = 0; i < s.size(); i++) {
                str1 += s[i] - '0';
                count++;

                if (count == k || i == s.size() - 1) {
                    str += string_n(str1);
                    str1 = 0;
                    count = 0;
                }
            }

            s = str;
        }

        return s;
    }
};

int main() {
    Solution obj;

    string s;
    int k;

    cin >> s >> k;

    cout << obj.digitSum(s, k) << endl;

    return 0;
}
