package main
import "fmt"
func main() {
	students := make(map[string]float64) //must use make
	students["Bogan, James"] =  3.85
	students["Zawada, Matt"] =  3.95
	students["Balan, Tavi"] =  4.00
	students["Nikolic, Lazar"] =  3.85
	fmt.Println(students)
	for key := range students {
		fmt.Println(key, " ", students[key])
	}
	for _, grade := range students {
		fmt.Println(grade)
	}
	for key, grade := range students {
		fmt.Println(key, " ", grade)
	}
	delete(students, "Bogan, James")
	for key, grade := range students {
		fmt.Println(key, " ", grade)
	}
	

}