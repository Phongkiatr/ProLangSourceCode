myList = [1,2,3,4,5]
#print (myList[5])
"""
for val in myList:
   print (val)
for i in range(len(myList)):
   print (myList[i])
"""
"""
myList.append(6)
print (myList)
print(len(myList))
myList.remove(3)
print (myList)
print(len(myList))
"""
"""
print (myList[1:3]) #slice
print (myList[:3])
print (myList[1:])
"""
"""
myList2 = [7,8,9]
myList = myList + myList2
print (myList)
"""

#myList2 = [7,8,9]
myList3 = [7,8,9]
myList2 = myList3
if myList2 is myList3: 
   print ("The same object")
#myList3[0] = 99
#print(myList2)
if myList2 == myList3:
   print ("equal")

