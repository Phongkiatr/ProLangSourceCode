package main
import "fmt"
type date struct {
	month, day, year int
}
func main() {
	birthday := [2]date {
		{12, 30, 75},
		{07,  27, 67},
	}
	for i :=0; i < len(birthday); i++ {
		fmt.Printf("%d %d %d\n", 
			birthday[i].month, birthday[i].day, 
			birthday[i].year)
	}
	var p *date
	p = &date{27,2,2019}
	fmt.Printf("%d %d %d\n", (*p).month, (*p).day, (*p).year)
	fmt.Printf("%d %d %d\n", p.month, p.day, p.year)
	p = &birthday[0]
	fmt.Printf("%d %d %d\n", p.month, p.day, p.year)
	p = &birthday[1]
	fmt.Printf("%d %d %d\n", p.month, p.day, p.year)
	
}