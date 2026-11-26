class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        left = 1
        right = max(piles)
        m = 10**25
        x = 0
        while left <= right:
            mid = (left + right) // 2
            x = 0
            for i in piles:
                    x += math.ceil(i / mid)
            if x > h:
                left = mid + 1
                continue
            else:
                if mid < m:
                    m = mid
                right = mid - 1
        return m

