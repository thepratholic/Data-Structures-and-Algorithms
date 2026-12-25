#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool check(int k, vector<int>& piles, int h) {
        long long hrs = 0;

        for (int p : piles) {
            hrs += (ceil((p * 1.0) / k));
        }

        return hrs <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        int ans = 0;

        while (low <= high) {
            int mid = (low + high) >> 1;

            if (check(mid, piles, h)) {
                ans = mid;
                high = mid - 1;
            }

            else low = mid + 1;
        }

        return ans;
    }
};