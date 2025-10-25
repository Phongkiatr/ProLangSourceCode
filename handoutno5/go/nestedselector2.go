package main
import "fmt"
func main() {
	sum := 0
	count := 0
	result := 0
	if sum == 1 {
		result = 0
	} else if count == 0 {
		result = 1
	} else {
		result = 2
	}
	fmt.Println("result = ", result)
}
