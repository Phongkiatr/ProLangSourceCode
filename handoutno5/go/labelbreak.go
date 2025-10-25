package main
import "fmt"
func main() {
	var temp int = 0 
	for i := 0; i < 10; i++ {
		for j := 0; j < 10; j++ {
			temp = i * j;
			if (temp > 20) {
				goto label1;
			}
				
		}
	}
    label1:
    fmt.Printf("temp = %d\n", temp);
   return;
}