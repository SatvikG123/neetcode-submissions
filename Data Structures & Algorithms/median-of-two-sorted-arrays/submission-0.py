class Solution:
    def findMedianSortedArrays(self, nums1: List[int], nums2: List[int]) -> float:
        l = list()
        a = 0
        b = 0
        for i in range(len(nums1) + len(nums2)):
            if a == len(nums1):
                l.append(nums2[b])
                b += 1
                continue
            if b ==  len(nums2):
                l.append(nums1[a])
                a += 1
                continue
            if nums1[a] < nums2[b]:
                l.append(nums1[a])
                a += 1
            else:
                l.append(nums2[b])
                b += 1
        if len(l) % 2 != 0:
            med = float(l[len(l) // 2])
        else:
            med = (l[len(l) // 2] + l[len(l) // 2 - 1]) / 2.0
        return med