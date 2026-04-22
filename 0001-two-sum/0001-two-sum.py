class Solution(object):
    def twoSum(self, nums, target):
        sum1=0
        list1=[]
        for i in range(len(nums)):
           for j in range(i+1,len(nums)):
            if (nums[i]+nums[j])==target:
                list1.extend({i,j})
        return list1        

        