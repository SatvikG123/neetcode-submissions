class Solution:
    def subsets(self, nums: List[int]) -> List[List[int]]:
        ans = []
        ans.append([])
        l = []
        x = []
        while len(ans) < 2 ** (len(nums)):
            for i in nums:
                for j in ans:
                    x = list(j)
                    try:
                        if i not in x:
                            x.append(i)
                            l.append(x)
                    except:
                        x.append(i)
                        l.append(x)
                    x = []
                for i in l:
                    ans.append(i)
                l = []
        return ans