package main
import "fmt"
func main() {
	goto l1;
	l2: fmt.Printf("I am at 2\n");
	goto l3;
	l1: 
	fmt.Printf("I am at 1\n");
	fmt.Printf("Hello\n");
	goto l2;
	l3: return;
}