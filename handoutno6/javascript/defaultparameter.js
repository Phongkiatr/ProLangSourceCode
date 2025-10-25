function func() {
    console.log("No parameter")
}
 
//func(2,3,4)
//func(5,6)
//func(7)
func()
//func(5,val3 = 7)
//func(val3 = 5, val1 = 1)
//func(val2 = 6)

function func(val1=1, val2 = 2, val3=3) {
    console.log("val1 ", val1)
    console.log("val2 ", val2)
    console.log("val3 ", val3)
}
