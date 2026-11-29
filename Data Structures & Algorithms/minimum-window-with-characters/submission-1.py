class Solution:
    def allzero(self, d):
        for i in d:
            if d[i] > 0:
                return False
        else:
            return True
    def minWindow(self, s: str, t: str) -> str:
        if len(t) > len(s):
            return ""
        d = {}
        ans = ""
        l = 1000000000
        j = 0
        for i in t:
            if i not in d:
                d.update({i : 1})
            else:
                d[i] += 1
        for i in range(len(s)):
            if s[i] in d:
                d[s[i]] -= 1
            while self.allzero(d) and j <= i:
                if l > i - j + 1:
                    ans = s[j : i + 1]
                    l = i - j + 1
                if s[j] in d:
                    d[s[j]] += 1
                j += 1
        return ans