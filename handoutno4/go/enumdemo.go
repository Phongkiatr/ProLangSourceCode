package main
import "fmt"
type Days int
/*const (
	Sun Days = 1
	Mon Days = 2
	Tue Days = 3
	Wed Days = 4
	Thur Days = 5
	Fri Days = 6
	Sat Days = 7
)*/
const (
	Sun Days = iota + 1
	Mon 
	Tue  
	Wed  
	Thur 
	Fri  
	Sat  
)
func main() {
	var days Days = Sun
	fmt.Println(days)
	fmt.Println(days)
}