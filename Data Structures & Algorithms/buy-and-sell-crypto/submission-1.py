class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        j = 0
        m = 0
        for i in range(len(prices)):
            if prices[i] < prices[j]:
                j = i
            if prices[i] - prices[j] > m:
                m = prices[i] - prices[j]   
        return m
        