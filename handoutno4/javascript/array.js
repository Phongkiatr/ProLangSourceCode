
myList = [1,2,3,4,5]
console.log(myList[5])

for (i=0; i < myList.length; i++) {
    console.log(myList[i])
}

for (var val in myList ) {
    console.log(val)
}

myList.forEach(val => {
    console.log(val)
});


/*
myList = [1,2,3,4,5]
console.log(myList.slice(1,3))
console.log(myList.slice(1))
*/

/*
myList2 = [7,8,9]
myList = myList + myList2
console.log(myList)
console.log(typeof myList)
*/

/*
myList2 = [7,8,9]
myList3 = [7,8,9]
//myList3 = myList2
if (Object.is (myList3, myList2)) {
    console.log("The same object") 
}
//myList3[0] = 99
//console.log(myList2)
if (myList2 == myList3) {
   console.log("equals")
} */