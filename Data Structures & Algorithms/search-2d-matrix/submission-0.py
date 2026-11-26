class Solution:
    def searchMatrix(self, matrix: List[List[int]], target: int) -> bool:
        x = len(matrix) - 1
        for i in range(len(matrix)):
            if matrix[i][0] > target:
                x = i - 1
                break
            elif matrix[i][0] == target:
                return True
        l = matrix[x]
        left = 0
        right = len(l) - 1
        mid = 0
        while left <= right:
            mid = (left + right) // 2
            if l[mid] == target:
                return True
            elif l[mid] > target:
                right = mid - 1
            else:
                left = mid + 1
        return False


        