package main
import "fmt"
func main() {
	str := [2]string{"Hello", "world!"}
	fmt.Println(str)
	fmt.Println(str[0])
	fmt.Println(str[0][0])
	fmt.Printf("%c\n",str[0][0])
	fmt.Println(str[1][0])
	fmt.Printf("%c\n",str[1][0])
}