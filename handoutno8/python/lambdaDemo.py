def makeIncrementer(n):
   return lambda x: x + n
def calculation (a, b, oper): 
   return oper(a, b)
def add (a, b) :
   return a + b
def sub (a, b) :
   return a - b

#g = lambda a, b : 2 * a - b
#print (g (4,2))
#print ((lambda a , b : 2 * a - b)(4,2))

#print (calculation (3,2, add))
#print (calculation (3,2, sub))  
#addition = lambda a, b : a + b
#subtraction = lambda a, b : a - b;
#print (calculation(3,2, addition))
#print (calculation (3, 2, lambda a, b : a + b))
#print (calculation(3,2, subtraction))      
byTwo = lambda x: x + 2
print(byTwo(42))
#f = makeIncrementer(2);
#print (f(42))
#h = makeIncrementer(4);
#print (h(43))

list1 = [1,2,3,4,5]
power = lambda x : x ** 3
powerList1 = list(map (power, list1))
print(powerList1)
odd = lambda x : x % 2 != 0
oddList1 = list(filter(odd, list1))
print (oddList1)
