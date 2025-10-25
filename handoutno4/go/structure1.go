package main
import "fmt"
type account struct {
	acct_no int 
	acc_type rune
	name string
	balance float32
}
func main() {
	var oldCustomer account
	oldCustomer.acct_no = 1234
   	oldCustomer.acc_type = 'C'
   	oldCustomer.name = "John"
   	oldCustomer.balance = 12345.67
	fmt.Println(oldCustomer)
	fmt.Printf("%d %c %s %f\n",
		oldCustomer.acct_no, oldCustomer.acc_type, 
		oldCustomer.name,oldCustomer.balance);
}