package main
import "fmt"
func main() {
	var a[5] int
	for i := 0; i < len(a); i++ {
		a[i] = i
	}
	index := 0
	length := len(a)
	value := 6
	for index < length && a[index] != value {
		fmt.Println(a[index])
		index++
	}
	//fmt.Println(a[index])

}