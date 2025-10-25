package main

import (
	"fmt"
	"strings"
)
func main() {
	fmt.Println(findMax(1,3,5,6,4,8))
}
func findMax(nums ...int) int {
	max := nums[0];
	for i:= 1; i < len(nums); i++ {
	   if (nums[i] > max) {
		  max = nums[i];
	   }
	}
	return max;
 }