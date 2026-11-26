class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        len1 = len(s1)
        len2 = len(s2)
        if len1 > len2:
            return False
        st = s2[:len1]
        fs1 = {}
        for i in set(s1):
            fs1.update({i : 0})
        for i in s1:
            fs1[i] += 1
        fs2 = {}
        for i in set(s2):
            fs2.update({i : 0})
        for i in range(0, len1):
            fs2[s2[i]] += 1
        for i in range(len1, len2):
            for j in fs1:
                try:
                    if fs1[j] != fs2[j]:
                        break
                except:
                    break
            else:
                return True
            fs2[s2[i]] += 1
            fs2[s2[i - len1]] -= 1
        for j in fs1:
                try:
                    if fs1[j] != fs2[j]:
                        break
                except:
                    break
        else:
                return True
        
        return False
