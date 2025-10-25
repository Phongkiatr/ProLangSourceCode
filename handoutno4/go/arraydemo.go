package main
import "fmt"
func main() {
	a := [5]int {1,2,3,4,5}
	fmt.Println(a)
	//a[5] = 4
	/*
	for i:= 0; i < len(a); i++ {
		fmt.Printf("a[%d] = %d\n", i, a[i])
	}
	
	for i, value := range a {
		fmt.Printf("a[%d] = %d\n", i, value)
	}
	for  _, value := range a {
		fmt.Println(value)
	}
	*/ 
    /*
	fmt.Println(a[1:3])
	fmt.Println(a[:3])
	fmt.Println(a[1:]) 
	*/
	/*
	var b [5]int
	b = a
	if ( b == a) {
		fmt.Println("equals")
	}
	b [0] = 99
	fmt.Println(b)
	fmt.Println(a)
	*/

	/*
	myList2 := []int {7,8,9}
	myList3 := []int {7,8,9}
	myList2 = myList3
	fmt.Printf("%p\n", myList2);
	fmt.Printf("%p\n", myList3);
	myList2[0] = 99
	fmt.Println(myList3)
	/*if myList2 == myList3 {
		fmt.Println("equal")
	}*/
	

    /*
	b := []int {1,2,3,4,5} //slice
	fmt.Println(b)
	fmt.Println(b[:3])
	fmt.Println(b[0:4])
	fmt.Println(b[2:])
	c := append(b, 6,7,8)
	d := c
	fmt.Println(d)
	//d := []int {6,7,8}
	//c := append(b, d...) //use all element in d
	//fmt.Println(c)
	//fmt.Println(len(c))
	//fmt.Printf("%T\n", b)
	//copy (b, c) //only five elements are copy
	//fmt.Println(len(b))
	//fmt.Println(b)
	e := make([]int, 5)
	fmt.Println(len(e))
	fmt.Println(e)
	*/
}