class Solution:
    def isValid(self, s: str) -> bool:
        l = []
        for i in s:
            if i == ")":
                try:
                    if l[len(l) - 1] == "(":
                        l.pop(len(l) - 1)
                    else:
                        return False
                except:
                    return False
            elif i == "}":
                try:
                    if l[len(l) - 1] == "{":
                        l.pop(len(l) - 1)
                    else:
                        return False
                except:
                    return False
            elif i == "]":
                try:
                    if l[len(l) - 1] == "[":
                        l.pop(len(l) - 1)
                    else:
                        return False
                except:
                    return False
            else:
                l.append(i)
        return (len(l) == 0)