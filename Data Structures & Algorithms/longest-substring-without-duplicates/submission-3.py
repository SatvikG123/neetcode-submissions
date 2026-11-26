class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        d = {}
        m = 0
        left = 0
        for i in range(len(s)):
            if s[i] in d and d[s[i]] >= left:
                left = d[s[i]] + 1
            d.update({s[i] : i})
            m = max(m, i - left + 1)
        return m
        