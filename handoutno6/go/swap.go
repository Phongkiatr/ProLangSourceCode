package main
import "fmt"
func main() {
	a, b := 5, 6
	a, b = swap(a, b)
	fmt.Printf("a = %d, b = %d\n", a, b)
}
func swap(x int, y int) (int, int){
	return y, x
}