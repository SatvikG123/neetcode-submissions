class Solution:
    def maxArea(self, heights: List[int]) -> int:
        ans = 0
        x = 0
        left = 0
        right = len(heights) - 1
        while left < right:
            x = (right - left) * min(heights[left], heights[right])
            if x > ans:
                ans = x
            if min(heights[left], heights[right]) == heights[left]:
                left += 1
            else:
                right -= 1
        return ans