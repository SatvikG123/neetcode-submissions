class Solution:
    def isPalindrome(self, s: str) -> bool:
        a = 0
        st = ''
        for i in range(0, len(s)):
            if s[i].isalnum():
                st += s[i].lower()

        b = len(st) - 1
        for a in range(0, len(st) // 2):
            if (st[a] != st[b]):
                return False
            b = b - 1
        return True

        