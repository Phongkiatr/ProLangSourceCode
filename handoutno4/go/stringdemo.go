package main
import "fmt"
import "strings"
func main() {
	var str1 string = "Hello"
	var str2 string = "Hello"
	str3 := "Hel" + "lo"
	if (str1 > str2) {
		fmt.Println("greater than")	
	}
	fmt.Println((str1 == str2))
	fmt.Println((str1 == str3))
	fmt.Println(strings.Compare(str1, str2))
	if (str1 == str2) {
		fmt.Println("equal")
	} else {
		fmt.Println("not equal")
	}
	str1 = "Hello World"
	fmt.Println(str1)
	//str1[0] = 'Y'
	fmt.Printf("%c\n",str1[0])
	//fmt.Printf("%s\n",str1)
}