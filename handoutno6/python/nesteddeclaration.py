g = 5
def func():
   a = 5
   def subfunc():
      a = 6
      print ("a = ", a)
      print ("g = ", g)
   subfunc()
   print ("a = ", a)
func()