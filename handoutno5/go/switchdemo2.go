package main
import "fmt"
func main() {
	var a,b int 
	a = 1 
	b = 2
	switch  {
		case a > b: 
			fmt.Println("Hello");
		case a < b:
			fmt.Println("Sawasdee");
		default: 	
			fmt.Println("Hi");
	}
}