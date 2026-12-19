class Solution(object):
    def letterCombinations(self, digits):
        if not digits:
            return []
        a = {
            '2' : "abc",
            '3' : "def",
            '4' : "ghi",
            '5' : "jkl",
            '6' : "mno",
            '7' : "pqrs",
            '8' : "tuv",
            '9' : "wxyz"
        }
        res = []
        def backtrack(index,path):
            if index == len(digits):
                res.append(path)
                return
            letters = a[digits[index]]
            for i in letters:
                backtrack(index+1,path+i)
        backtrack(0,"")
        return res
        