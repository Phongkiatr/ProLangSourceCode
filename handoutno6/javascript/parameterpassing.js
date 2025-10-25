function func(a, b) { 
   a = 5
   b = 6
}
function func1(a) {
    a[0] = 8
}
function func2(a) {
    a = [9,10,11]
}
x = 7
y = 8
func(x,y)
console.log("x =", x, "y =", y)
myList = [6,7,8]
func1(myList)
console.log(myList)
func2(myList)
console.log(myList)