#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    vector<string> ans;

public:
    void f(int prev, int n, string cur) {
        if (n == 0) {
            ans.push_back(cur);
            return;
        }

        if (prev == -1 || prev == 1) {
            f(0, n - 1, cur + '0');
            f(1, n - 1, cur + '1');
        }

        else {
            f(1, n - 1, cur + '1');
        }
    }

    vector<string> validStrings(int n) {
        ans.clear();
        f(-1, n, "");
        return ans;

    }
};