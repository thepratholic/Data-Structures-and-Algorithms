class Solution:
    def check(self, k, piles, h):
        hrs = 0

        for p in piles:
            hrs += (p + k - 1) // k

        return hrs <= h

    def minEatingSpeed(self, piles, h):
        low = 1
        high = max(piles)

        ans = 0

        while low <= high:
            mid = (low + high) >> 1

            if self.check(mid, piles, h):
                ans = mid
                high = mid - 1
            else:
                low = mid + 1

        return ans