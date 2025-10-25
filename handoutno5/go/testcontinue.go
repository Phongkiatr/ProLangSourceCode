package main
import "fmt"
func main() {
	temp := 0
	for i := 0; i < 10; i++ {
		for j :=0; j < 10; j++ {
			temp = i * j
        	if temp > 20 {
				//continue
            	break
			} 
        	temp++
		}
	}         
	fmt.Println("Temp = ",temp)
}