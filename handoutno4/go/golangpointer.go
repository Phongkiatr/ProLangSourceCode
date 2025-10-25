package main
import "fmt"
func main() {
   u := 3
   v := 5
   pu := &u
   v = *pu
   pv := &v
   fmt.Println(*pv, pv, &v)
   a := 3
   b := 4
   swap(&a, &b)
   fmt.Println("a = ", a, "b = ", b)
   pb := new ([5] int)
   for i:= 0; i < 5; i++ {
		pb[i] = i
	} 
   for i:= 0; i < 5; i++ {
		fmt.Printf("pb[%d] = %d\n", i, pb[i])
	}
   
}
func swap(a *int, b *int) {
   temp := *a
   *a = *b
   *b = temp
}