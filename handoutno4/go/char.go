package main

import (
	"fmt"
	"unsafe")

func main() {
	var c rune = 'c';
	//var c byte = 'c';
	fmt.Printf("size of c = %d\n", unsafe.Sizeof(c))
}