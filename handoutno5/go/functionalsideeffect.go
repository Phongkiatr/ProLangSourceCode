package main
import "fmt"
var a int = 5
func f() int {
	a = 6
	return 10
}
func main() {
	var b int
	//b = f() + a
	b = a + f();
	fmt.Printf("%d\n", b);
}