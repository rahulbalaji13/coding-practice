278. First Bad Version

Insights from the problem:

Among the n versions, I need to find the version from which bad version started.

Ofcourse, we need condition mechanism here to know: bad version is happend (true) or not (false) in the available n versions.

Brute force: we need to find bad version starting from element one by one like linear search and check them so it costs, O(N) time.

Intution: Binary search with O(log N) time

Code
# The isBadVersion API is already defined for you.
# def isBadVersion(version: int) -> bool:

class Solution:
    def firstBadVersion(self, n: int) -> int:
        left, right = 1, n 
        first_bad_version = n

        while left <= right:
            mid = (left + right) // 2

            if isBadVersion(mid):
                first_bad_version = mid
                right = mid - 1 # Check the left of the mid (first bad version)
            else:
                left = mid + 1  # Check right side of the mid
        return first_bad_version    
        
