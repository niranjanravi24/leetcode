class Solution:
    def longestCommonPrefix(self, strs: list[str]) -> str:
        if len(strs) == 0:
            return ""
        strs.sort()
        n = len(strs)
        res = ""
        i = 0
        while i<len(strs[0]) and i<len(strs[n-1]) and strs[0][i] == strs[n-1][i]:
            res += strs[0][i]
            i = i + 1
        return res