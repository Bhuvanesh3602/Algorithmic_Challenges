class Solution(object):
    def isPalindrome(self, x):
        w=str(x)
        u=w[::-1]
        if w==u:
            return True
        return False    
       
        