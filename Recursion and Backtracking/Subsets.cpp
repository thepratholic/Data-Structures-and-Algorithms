#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    vector<vector<int>> ans;

public:
    void f(int idx, vector<int>& subset, vector<vector<int>>& ans, vector<int>& nums, int n) {
        if (idx == n) {
            ans.push_back(subset);
            return;
        }

        f(idx + 1, subset, ans, nums, n);

        subset.push_back(nums[idx]);
        f(idx + 1, subset, ans, nums, n);
        subset.pop_back();
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        ans.clear();
        vector<int> subset;
        f(0, subset, ans, nums, n);
        return ans;
    }
};