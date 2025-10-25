function calculation(a,b,oper) {
    return oper(a,b)
}
function makeIncrementor(n) {
    return (x) => x + n
}
/*const addition = (a, b) => a + b
const subtraction = (a,b) => a - b
console.log(addition(1,2))
console.log(subtraction(1,2))
console.log(calculation(3, 2, addition))
console.log(calculation(3, 2, subtraction))
console.log(calculation(3,2, (a, b) => a - b))*/
/*byTwo = (n) => n + 2
byFour = (n) => n + 4
console.log(byTwo(42));
console.log(byFour(42));
f = makeIncrementor(2)
console.log(f(42))*/
list1 = [1,2,3,4,5]
const pow = (x) => (x * x * x)
for (i = 0; i < 5; i++) {
    console.log(pow(list1[i]))
}
powerlist1 = list1.map(pow, list1)
console.log(powerlist1)
/*const odd = (x) => (x % 2 != 0)
for (i = 0; i < 5; i++) {
    if (odd(list1[i])) {
        console.log(list1[i])
    }
}
oddList1 = list1.filter(odd, list1)
console.log(oddList1)*/




      
