class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        d = {}
        j = 0
        l = 0
        for i in range(len(s)):
            if s[i] not in d:
                d.update({s[i] : 1})
            else:
                d[s[i]] += 1
            while (i - j  + 1) - max(d.values()) > k:
                d[s[j]] -= 1
                j += 1
            l = max(l, (i - j + 1))
        return l