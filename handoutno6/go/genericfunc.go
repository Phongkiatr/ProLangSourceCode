package main
import "fmt"
func main() {
	a, b := 5, 6
	swap(&a, &b)
	fmt.Printf("a = %d, b = %d\n", a,b)
	c, d := 5.5, 6.6
	swap(&c, &d)
	fmt.Printf("c = %f, d = %f\n", c,d)
}
func swap[T any]( x *T, y *T) {
	var temp T
	temp = *x
	*x = *y
	*y = temp
}