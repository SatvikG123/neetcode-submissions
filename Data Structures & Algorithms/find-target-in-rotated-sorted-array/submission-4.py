class Solution:
    def search(self, nums: List[int], target: int) -> int:
        lo = 0
        hi = len(nums) - 1
        mid = 0
        last = nums[-1]
        while lo <= hi:
            mid = (lo + hi) // 2
            if nums[mid] == target:
                return mid
            elif (nums[mid] > last and target > last) or (nums[mid] < last and target < last):
                if nums[mid] > target:
                    hi = mid - 1
                else:
                    lo = mid + 1
            elif nums[mid] < last and target > last:
                hi = mid - 1
            else:
                lo = mid + 1
        return -1
