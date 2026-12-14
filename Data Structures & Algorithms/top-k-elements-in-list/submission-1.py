class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        if len(nums) == k:
            return nums
        d = {}
        l = []
        j = 0
        for i in nums:
            if i not in d:
                d.update({i : 1})
            else:
                d[i] += 1
        d = dict(sorted(d.items(), key=lambda item: item[1], reverse=True))
        for i in d:
            if j >= k:
                break
            l.append(i)
            j += 1
        return l