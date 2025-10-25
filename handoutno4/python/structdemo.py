class test(object):
  __slot__   = ['a', 'b']

x = test()
x.b = 50
x.a = 42
print (x.a)
print (x.b)
