package main
import "fmt"
func main() {
	var a int = 5
	var b int = 6
	a,b = b, a
	fmt.Printf("a = %d, b = %d\n", a,b);
}