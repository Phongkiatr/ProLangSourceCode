package main

import "fmt"
func main() {
	sum := 0
	count := 0
	for i:= 0; i < 10; i++ {
		sum += i;
		i += 1;
		count += 1;
	}
	fmt.Printf("sum = %d,  count = %d\n", sum, count)
}