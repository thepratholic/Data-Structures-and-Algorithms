#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    bool check(int k, const vector<int>& piles, int h) {
        long long hrs = 0;  // long long: total hours can exceed int

        for (int p : piles)
            hrs += (p + (long long)k - 1) / k;

        return hrs <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        int ans = 0;

        while (low <= high) {
            int mid = low + ((high - low) >> 1);

            if (check(mid, piles, h)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
