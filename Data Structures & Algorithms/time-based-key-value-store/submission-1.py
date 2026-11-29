class TimeMap:

    def __init__(self):
        self.d = {}

    def set(self, key: str, value: str, timestamp: int) -> None:
        if key not in self.d:
            self.d.update({key : [(value, timestamp)]})
        else:
            self.d[key].append((value, timestamp))

    def get(self, key: str, timestamp: int) -> str:
        if key not in self.d:
            return ""
        lo = 0
        hi = len(self.d[key]) - 1
        mid = 0
        while lo <= hi:
            mid = (hi + lo) // 2
            if self.d[key][mid][1] == timestamp:
                return self.d[key][mid][0]
            elif self.d[key][mid][1] > timestamp:
                hi = mid - 1
            else:
                lo = mid + 1
        if hi >= 0:
            return self.d[key][hi][0]
        else:
            return ""
        
        
