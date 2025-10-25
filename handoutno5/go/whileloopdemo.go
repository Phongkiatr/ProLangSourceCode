package main
import "fmt"
func main() {
	a := 0
	b := 5
	count := 0
	for a < b {
		count += 1
		a++
	}
	fmt.Printf("count = %d\n", count)
}
