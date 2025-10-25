def findMax(*nums):
    max = nums[0]
    for i in range (len(nums)):
        if nums[i] > max :
          max = nums[i]
    return max

#print("max = ", findMax(1,5,3))
a = [1,5,3]
#print("max = ", findMax(a))
b = [2,4,2]
print("max = ", findMax(a,b))