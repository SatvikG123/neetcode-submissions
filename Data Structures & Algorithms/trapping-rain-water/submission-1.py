class Solution:
    def trap(self, height: List[int]) -> int:
        k = height[0]

        ans = 0

        x = 0

        w = 0

        for i in range(1, len(height)):

            if height[i] >= k:

                ans += w * k - x

                k = height[i]

                x = 0

                w = 0

                continue

            x += height[i]

            w += 1

        k = height[len(height) - 1]

        w = 0

        x = 0

        for i in range(len(height) - 1, -1, -1):

            if height[i] > k:

                ans += w * k - x

                k = height[i]

                x = 0

                w = 0

                continue

            x += height[i]

            w += 1

        return ans
        