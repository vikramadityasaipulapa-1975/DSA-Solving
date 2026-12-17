class Solution:
    def findMirrorException(self, nums: list[int]) -> int:
        for i in nums:
            s=str(i)
            t=s[::-1]
            j=int(t)
            if j not in nums:
                return i
        return -1