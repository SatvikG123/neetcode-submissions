class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        left = 1
        right = max(piles)
        m = 10**25
        x = 0
        while left <= right:
            mid = (left + right) // 2
            for i in piles:
                    x += math.ceil(i / mid)
            if x > h:
                left = mid + 1
            else:
                if mid < m:
                    m = mid
                right = mid - 1
            x = 0
        return m

