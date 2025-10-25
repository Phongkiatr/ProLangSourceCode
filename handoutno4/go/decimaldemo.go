package main
import ("fmt"
 "github.com/shopspring/decimal")
func main() {
	a, _ := decimal.NewFromString("0.1")
	b, _ := decimal.NewFromString("0.2")
	c := a.Add(b)
	fmt.Println(c)
	d, _:= decimal.NewFromString("0.3")
	if (c.Equal(d)) {
		fmt.Println("Hello")
	} else {
		fmt.Println("Hi")
	}
}