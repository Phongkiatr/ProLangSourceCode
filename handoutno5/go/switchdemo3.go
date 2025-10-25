package main

import "fmt"

func main() {
	var a string
	a = "1"
	switch a {
	case "0": //fallthrough
	case "1":
		fmt.Println("Hello")
	case "2":
		fmt.Println("Hi")
	default:
		fmt.Println("Sawasdee")
	}
}
