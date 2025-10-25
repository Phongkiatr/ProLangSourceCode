a = 5
def func() :
   global a 
   a = 6
   return 10
b = func() + a
#b = a + func()
print(b)