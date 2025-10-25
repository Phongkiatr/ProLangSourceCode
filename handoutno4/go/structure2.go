package main
import "fmt"
type date struct {
	month, day, year int
}
type account struct {
	acct_no int 
	acc_type rune
	name string
	balance float32
	lastPayment date
}

func main() {
	today := date {2,27,2019}
	oldCustomer := account {1234,'C', "John", 456789.0, today}
	//oldCustomer := account {1234,'C', "John", 456789.0, 2,27,2019} //does not work in go
	fmt.Printf("%d %c %s %f %d %d %d\n",oldCustomer.acct_no, oldCustomer.acc_type, oldCustomer.name,oldCustomer.balance, oldCustomer.lastPayment.month, 
      oldCustomer.lastPayment.day, oldCustomer.lastPayment.year);
}
