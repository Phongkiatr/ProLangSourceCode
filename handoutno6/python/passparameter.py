def func(a, b):
   a = 5
   b = 6
def func1(a):
    a[0] = 8
def func2(a):
    a = [9,10,11]
x = 7
y = 8
func(x,y)
print("x =", x, "y =", y)
myList = [6,7,8]
#func1(myList)
#print(myList)
func2(myList)
print(myList)
