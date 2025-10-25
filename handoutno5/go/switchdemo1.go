package main
import "fmt"
func main() {
	var a int 
	a = 1
	switch a {
	case 0, 1, 2: 
		fmt.Println("Hello");
	default:
		fmt.Println("Sawasdee");
	}
}