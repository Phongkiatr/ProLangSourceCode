a = 5;
function func() {
    a = 6;
    return 10;
}
//b = a + func();
b = func() + a;
console.log(b);